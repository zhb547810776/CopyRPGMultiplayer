// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Blueprint/UserWidget.h"
#include "LobbyPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API ALobbyPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;

	//在蓝图内指定要创建的UI类
	UPROPERTY(EditDefaultsOnly, Category = "UI")
	TSubclassOf<UUserWidget> HUDWidgetClass;

	// 保持对创建出的UI实例的引用，防止被垃圾回收
	UPROPERTY()
	TObjectPtr<UUserWidget> HUDWidget;
};
