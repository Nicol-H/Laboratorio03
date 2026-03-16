// Fill out your copyright notice in the Description page of Project Settings.


#include "Nave.h"
#include "Components/StaticMeshComponent.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
ANave::ANave()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	MeshNave = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshNave"));
	RootComponent = MeshNave;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeAsset(TEXT("/Engine/BasicShapes/Cube.Cube"));
	if (CubeAsset.Succeeded()) MeshNave->SetStaticMesh(CubeAsset.Object);

}

// Called when the game starts or when spawned
void ANave::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ANave::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    if (bMovimientoPausado)
        return;
    FVector NuevaPos = GetActorLocation();

	float Tiempo = GetGameTimeSinceCreation();
	NuevaPos.X += Velocidad * DeltaTime * FMath::Sin(Tiempo + TipoMovimiento * 2.0f);
	NuevaPos.Y += Velocidad * DeltaTime * FMath::Cos(Tiempo * 1.3f + TipoMovimiento * 1.5f);

    SetActorLocation(NuevaPos);
}

