// Fill out your copyright notice in the Description page of Project Settings.


#include "NavesContent.h"
#include "Nave.h" 
#include "Kismet/GameplayStatics.h"  // ? Para GetPlayerPawn
#include "Engine/Engine.h"
// Sets default values
ANavesContent::ANavesContent()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Naves.Reserve(20);
}

void ANavesContent::CrearTodasLasNaves()
{
    Naves.Empty();

    for (int32 i = 0; i < MaxNaves; i++)
    {
        FVector SpawnLocation(i * 150.0f - 1400.0f,FMath::Sin(i) * 300.0f, 200.0f);
        FRotator SpawnRotation = FRotator::ZeroRotator;

        ANave* NuevaNave = GetWorld()->SpawnActor<ANave>(ANave::StaticClass(), SpawnLocation, SpawnRotation);

        if (NuevaNave)
        {
            NuevaNave->Velocidad = 100.0f + (i * 8.0f);
            NuevaNave->TipoMovimiento = i % 3;
            Naves.Add(NuevaNave);
        }
    }

    UE_LOG(LogTemp, Warning, TEXT(" %d NAVES CREADAS"), Naves.Num());
}

void ANavesContent::AgregarNave(AActor* NuevaNave)  // ? QUITA el UFUNCTION aquí
{
    if (Naves.Num() < MaxNaves && NuevaNave)
    {
        Naves.Add(NuevaNave);
        UE_LOG(LogTemp, Warning, TEXT("Nave agregada. Total: %d"), Naves.Num());
    }
}


// Called when the game starts or when spawned
void ANavesContent::BeginPlay()
{
	Super::BeginPlay();
    CrearTodasLasNaves();

    FTimerHandle TimerFormacion;
    GetWorld()->GetTimerManager().SetTimer(TimerFormacion, this,
        &ANavesContent::IniciarFormacionFrentePawn, 5.0f, false);
}

void ANavesContent::DestruirTodasLasNaves()
{
    for (AActor* Nave : Naves)
    {
        if (Nave) Nave->Destroy();
    }
    Naves.Empty();
    UE_LOG(LogTemp, Warning, TEXT(" NAVES DESTRUÍDAS después de 5s"));
}

void ANavesContent::IniciarFormacionFrentePawn()
{
    bEnFormacion = true;
    TiempoFormacion = 0.0f;

    APawn* PlayerPawn = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
    if (PlayerPawn)
    {
        FVector FrentePlayer = PlayerPawn->GetActorLocation() +
            PlayerPawn->GetActorForwardVector() * 800.0f;

        for (int32 i = 0; i < Naves.Num(); i++)
        {
            ANave* Nave = Cast<ANave>(Naves[i]);
            if (Nave)
            {
                int32 Fila = i / 5;
                int32 Columna = i % 5;
                FVector PosFormacion = FrentePlayer +
                    FVector(Columna * 150 - 300, Fila * 120 - 240, 150);
                Nave->SetActorLocation(PosFormacion);
            }
        }
        UE_LOG(LogTemp, Warning, TEXT(" FORMACIÓN FRENTE PAWN"));
    }
}

void ANavesContent::TerminarFormacionYRetornar()
{
    UE_LOG(LogTemp, Warning, TEXT("?? INICIANDO MOVIMIENTO SINUSOIDAL"));

    // Guarda posiciones ORIGINALES de cada nave
    for (int32 i = 0; i < Naves.Num(); i++)
    {
        ANave* Nave = Cast<ANave>(Naves[i]);
        if (Nave)
        {
            Nave->bMovimientoPausado = false;  // Reactiva movimiento
        }
    }
}

void ANavesContent::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    if (bEnFormacion)
    {
        TiempoFormacion += DeltaTime;
        if (TiempoFormacion >= 5.0f)
        {
            bEnFormacion = false;
            TerminarFormacionYRetornar();
        }
    }
}

