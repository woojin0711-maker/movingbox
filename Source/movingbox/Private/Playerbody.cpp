// Fill out your copyright notice in the Description page of Project Settings.


#include "Playerbody.h"
#include "EnhancedInputSubsystems.h"



// Called when the game starts or when spawned
void APlayerbody::BeginPlay()
{
	Super::BeginPlay();

	if (ULocalPlayer* LocalPlayer = GetLocalPlayer())
	{
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
		{
			if (InputMappingContext)
			{
				Subsystem->AddMappingContext(InputMappingContext, 0);
			}
		}
	}
	
}

// Called every framehttps://youtube.com/
void APlayerbody::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

APlayerbody::APlayerbody()
	: InputMappingContext(nullptr)
	, MoveAction(nullptr)
	, JumpAction(nullptr)
	, LookAction(nullptr)
	, SprintAction(nullptr)
{
    PrimaryActorTick.bCanEverTick = true;
}
