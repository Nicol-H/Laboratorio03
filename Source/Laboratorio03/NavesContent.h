// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Nave.h" 
#include "NavesContent.generated.h"

UCLASS()
class LABORATORIO03_API ANavesContent : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANavesContent();

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Naves")
	TArray<AActor*> Naves;

	// Límite de naves
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Naves")
	int32 MaxNaves = 20;

	UFUNCTION(BlueprintCallable, Category = "Naves")
	void AgregarNave(AActor* NuevaNave);

	UFUNCTION(BlueprintCallable, Category = "Naves")
	void CrearTodasLasNaves();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION()
	void DestruirTodasLasNaves();

	UPROPERTY()
	float TiempoFormacion = 0.0f;

	UPROPERTY()
	bool bEnFormacion = false;

	UFUNCTION()
	void IniciarFormacionFrentePawn();

	UFUNCTION()
	void TerminarFormacionYRetornar();

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
