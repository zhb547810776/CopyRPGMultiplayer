// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LobbyCharacterCreator.h"
#include "MainLobbyWidget.generated.h"

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API UMainLobbyWidget : public UUserWidget
{
	GENERATED_BODY()

protected:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UMenuOptionWidget> PlayOptionWidget;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UMenuOptionWidget> SettingsOptionWidget;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UMenuOptionWidget> ExitGameOptionWidget;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UWidgetSwitcher> WidgetSwitcher;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UVerticalBox> MainVB;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> TabText;

	virtual void NativeOnInitialized() override;
	virtual void NativeConstruct() override;

	UPROPERTY()
	TObjectPtr<class UCharEntryWidget> CurrentCharEntryWidget;


	UFUNCTION()
	void HandlePlayOptionClicked(UMenuOptionWidget* ClickedOption);
	UFUNCTION()
	void HandleSettingsOptionClicked(UMenuOptionWidget* ClickedOption);
	UFUNCTION()
	void HandleExitGameOptionClicked(UMenuOptionWidget* ClickedOption);

public:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class ULobbyCharacterSelection> LobbyCharacterSelection;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class USettingsWidget> SettingsWidget;

	UPROPERTY(BlueprintReadWrite)
	ALobbyCharacterCreator* CharacterCreator;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TSubclassOf<ALobbyCharacterCreator> CharacterCreatorClass;
};
