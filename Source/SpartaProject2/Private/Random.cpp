// Fill out your copyright notice in the Description page of Project Settings.


#include "Random.h"

// Sets default values
ARandom::ARandom()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	bHasLogged = true;
}

// Called when the game starts or when spawned
void ARandom::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ARandom::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	if (RandomNums.Num() < 30) {
		int32 RandomNumber = FMath::RandRange(0, 1000);

		if (RandomNumber <= 100) {
			RandomNums.Add(RandomNumber);
		}
	}

	if (RandomNums.Num() == 30 && bHasLogged) {
		bHasLogged = false;
		RandomNums.Sort();
		for (int32 i : RandomNums) {
			UE_LOG(LogTemp, Warning, TEXT("%d"), i);
		}
		UE_LOG(LogTemp, Warning, TEXT("%d"), RandomNums.Num());
	}
}

