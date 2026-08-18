// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"
#include "Components/StaticMeshComponent.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	PlatformMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PlatformMesh"));
	RootComponent = PlatformMesh;
}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();

	MoveDirection = MoveDirection.GetSafeNormal();
	
}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	CurrentDistance += MovementSpeed * DeltaTime * DirectionSign;

	if (CurrentDistance >= MaxRange)
	{
		CurrentDistance = MaxRange;
		DirectionSign *= -1.0f;
	}
	else if (CurrentDistance <= 0.0f)
	{
		CurrentDistance = 0.0f;
		DirectionSign *= -1.0f;
	}
	FVector NewLocation = StartLocation + MoveDirection * CurrentDistance;
	SetActorLocation(NewLocation);
}

