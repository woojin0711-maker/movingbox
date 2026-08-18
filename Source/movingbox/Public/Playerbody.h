// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Playerbody.generated.h"



class UInputMappingContext;
class UInputAction;

UCLASS()
class MOVINGBOX_API APlayerbody : public APlayerController
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APlayerbody();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	UInputMappingContext* InputMappingContext;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	UInputAction* MoveAction;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	UInputAction* JumpAction;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	UInputAction* LookAction;
	UInputAction* SprintAction;






public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
