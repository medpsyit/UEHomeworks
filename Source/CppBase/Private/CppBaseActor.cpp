// Fill out your copyright notice in the Description page of Project Settings.

#include "CppBaseActor.h"
#include "Engine/World.h"

// Sets default values
ACppBaseActor::ACppBaseActor() {
  // Set this actor to call Tick() every frame.  You can turn this off to
  // improve performance if you don't need it.
  PrimaryActorTick.bCanEverTick = true;

  Mesh = CreateDefaultSubobject<UStaticMeshComponent>("Mesh");
  SetRootComponent(Mesh);

  Name = this->GetName();
}

// Called when the game starts or when spawned
void ACppBaseActor::BeginPlay() { 
	Super::BeginPlay(); 

	InitialLocation = GetActorLocation();
	
}

// Called every frame
void ACppBaseActor::Tick(float DeltaTime) { Super::Tick(DeltaTime); }

void ACppBaseActor::ShowActorInformation() {

  UE_LOG(LogTemp, Display, TEXT("Instance name: %s"), *Name);
  UE_LOG(LogTemp, Display, TEXT("EnemyNum: %d"), EnemyNum);
  UE_LOG(LogTemp, Display, TEXT("IsAlive: %i"), IsAlive);
}

void ACppBaseActor::SinMovement() {
	float InitialZ = InitialLocation.Z;

	InitialZ += Amplitude * FMath::Sin(Frequency * GetWorld()->GetTimeSeconds());

	FVector NewLocation = FVector(InitialLocation.X, InitialLocation.Y, InitialZ);

	this->SetActorLocation(NewLocation);
}