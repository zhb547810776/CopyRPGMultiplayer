// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LobbyCharacterCreator.h"
#include "LobbyCharacterSelection.generated.h"

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API ULobbyCharacterSelection : public UUserWidget
{
	GENERATED_BODY()
	
protected:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> CreateNewBtn;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> DeleteBtn;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UButton> NextBtn;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> NoCharsText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> CreateNewText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> NextText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UVerticalBox> CharVB;

	FString SaveSlotName = TEXT("RPG_LocalChar_New");
	int32 UserIndex = 0;

	// 生命周期函数，控件构造时调用
	virtual void NativeConstruct() override;
	virtual void SynchronizeProperties() override;
	virtual void NativeOnInitialized() override;

	void LoadCharacters();

	UFUNCTION()
	void HandleCreateNewButtonClicked();
	UFUNCTION()
	void HandleDeleteButtonClicked();
	UFUNCTION()
	void HandleNextButtonClicked();

public:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UClassSelectionWidget>	ClassSelectionWidget;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class ULobbyStartGameWidget> LobbyStartGameWidget;

	UPROPERTY(BlueprintReadWrite)
	ALobbyCharacterCreator* CharacterCreator;
};
