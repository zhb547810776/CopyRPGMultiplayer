// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LobbyCharacterCreator.generated.h"

UCLASS()
class COPYRPGMULTIPLAYER_API ALobbyCharacterCreator : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALobbyCharacterCreator();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USceneComponent> SceneComponent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USkeletalMeshComponent> SkeletalMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USkeletalMeshComponent> Legs;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USkeletalMeshComponent> Foot;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USkeletalMeshComponent> Arms;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USkeletalMeshComponent> Hands;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CharacterComponents")
	TObjectPtr<USkeletalMeshComponent> Body;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	virtual void OnConstruction(const FTransform& Transform) override;

	
};
