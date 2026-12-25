// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "LobbyCharacterCreator.h"
#include "Blueprint/UserWidget.h"
#include "ClassSelectionWidget.generated.h"

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API UClassSelectionWidget : public UUserWidget
{
	GENERATED_BODY()


protected:
	// 当前选中的职业索引
	int CurrentClassIndex;
	// 当前选中的种族索引
	int CurrentRaceIndex;
	// 当前选中的性别索引
	int CurrentGenderIndex;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> PreClassButton;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> NextClassButton;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> ClassNameText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> ClassDescriptionText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> PreRaceButton;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> NextRaceButton;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> RaceNameText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> RaceDescriptionText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> PreGenderButton;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> NextGenderButton;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> GenderNameText;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UStatsInfo> Stats_STR;		//Strength 力量
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UStatsInfo> Stats_DEX;		//Dexterity 敏捷
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UStatsInfo> Stats_INT;		//Intelligence 智力
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UStatsInfo> Stats_END;		//Endurance 耐力

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UEditableTextBox> CharName;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> ConfirmButton;

	// 标记是否已经执行过
	bool bHasExecutedOnce = false;
	
public:
	UPROPERTY(BlueprintReadWrite)
	ALobbyCharacterCreator* CharacterCreator;
	
	void InitializeClassSelectionWidget();
};
