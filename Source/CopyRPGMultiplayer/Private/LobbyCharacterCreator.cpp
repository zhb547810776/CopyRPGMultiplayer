// Fill out your copyright notice in the Description page of Project Settings.


#include "LobbyCharacterCreator.h"
#include "Components/SkeletalMeshComponent.h"


// Sets default values
ALobbyCharacterCreator::ALobbyCharacterCreator()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	//创建根组件
	SceneComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneComponent"));
	SkeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));

	SkeletalMesh->SetupAttachment(SceneComponent);

	Legs = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Legs"));
	Foot = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Foot"));
	Arms = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Arms"));
	Hands = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Hands"));
	Body = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Body"));

	Legs->SetupAttachment(SkeletalMesh);
	Foot->SetupAttachment(SkeletalMesh);
	Arms->SetupAttachment(SkeletalMesh);
	Hands->SetupAttachment(SkeletalMesh);
	Body->SetupAttachment(SkeletalMesh);

}

void ALobbyCharacterCreator::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);

	// 设置各个部件的LeaderPoseComponent为SkeletalMesh，以便它们可以跟随SkeletalMesh的动画
	Legs->SetLeaderPoseComponent(SkeletalMesh);
	Foot->SetLeaderPoseComponent(SkeletalMesh);
	Arms->SetLeaderPoseComponent(SkeletalMesh);
	Hands->SetLeaderPoseComponent(SkeletalMesh);
	Body->SetLeaderPoseComponent(SkeletalMesh);
}

// Called when the game starts or when spawned
void ALobbyCharacterCreator::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ALobbyCharacterCreator::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

