// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CppBaseActor.generated.h"

class UStaticMeshComponent;

UENUM(BlueprintType)
enum class EMovementState : uint8 { Mobility, Static };

USTRUCT(BlueprintType)
struct FTransformStruct {
  GENERATED_USTRUCT_BODY()

  UPROPERTY(EditAnywhere, BlueprintReadWrite)
  FVector CurrentLocation = FVector::ZeroVector;

  UPROPERTY(EditAnywhere, BlueprintReadWrite)
  FRotator CurrentRotation = FRotator::ZeroRotator;

  UPROPERTY(EditAnywhere, BlueprintReadWrite)
  FVector CurrentScale = FVector(1.0f, 1.0f, 1.0f);
};

UCLASS()
class CPPBASE_API ACppBaseActor : public AActor {
  GENERATED_BODY()

public:
  // Sets default values for this actor's properties
  ACppBaseActor();

protected:
  // Called when the game starts or when spawned
  virtual void BeginPlay() override;

  UPROPERTY(VisibleAnywhere)
  FString Name;
  UPROPERTY(EditInstanceOnly)
  int EnemyNum = 20;
  UPROPERTY(EditInstanceOnly)
  bool IsAlive = true;

  UPROPERTY(VisibleAnywhere)
  UStaticMeshComponent *Mesh;

  UFUNCTION(BlueprintCallable)
  void ShowActorInformation();

  UFUNCTION(BlueprintCallable)
  void SinMovement();

  UPROPERTY(EditInstanceOnly)
  float Amplitude = 70;
  UPROPERTY(EditInstanceOnly)
  float Frequency = 4;
  UPROPERTY(VisibleAnywhere)
  FVector InitialLocation;

public:
  // Called every frame
  virtual void Tick(float DeltaTime) override;

private:
};
