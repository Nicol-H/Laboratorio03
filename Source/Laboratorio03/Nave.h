// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Nave.generated.h"

UCLASS()
class LABORATORIO03_API ANave : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ANave();

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	class UStaticMeshComponent* MeshNave;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Velocidad = 200.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 TipoMovimiento = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)  
		bool bMovimientoPausado = false;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
