// Fill out your copyright notice in the Description page of Project Settings.


#include "MainLobbyWidget.h"
#include "MenuOptionWidget.h"
#include "Components/WidgetSwitcher.h"
#include "Components/VerticalBox.h"
#include "Components/TextBlock.h"
#include "Kismet/KismetSystemLibrary.h"
#include "LobbyCharacterSelection.h"
#include "ClassSelectionWidget.h"
#include "LobbyCharacterCreator.h"


void UMainLobbyWidget::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	// 绑定按钮点击事件
	if (PlayOptionWidget)
	{
		PlayOptionWidget->OnMenuOptionClicked.AddDynamic(this, &UMainLobbyWidget::HandlePlayOptionClicked);
	}
	if (SettingsOptionWidget)
	{
		SettingsOptionWidget->OnMenuOptionClicked.AddDynamic(this, &UMainLobbyWidget::HandleSettingsOptionClicked);
	}
	if (ExitGameOptionWidget)
	{
		ExitGameOptionWidget->OnMenuOptionClicked.AddDynamic(this, &UMainLobbyWidget::HandleExitGameOptionClicked);
	}

	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = GetOwningPlayer();
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

	if (!CharacterCreatorClass)
	{
		UE_LOG(LogTemp, Error, TEXT("CharacterCreatorClass is not set in MainLobbyWidget"));
		return;
	}

	// Spawn LobbyCharacterCreator
	CharacterCreator = GetWorld()->SpawnActor<ALobbyCharacterCreator>(CharacterCreatorClass, FVector(0.0f, 0.0f, 0.0f), FRotator(0,0,0), SpawnParams);
	//GetOwningPlayer()->SetViewTargetWithBlend(CharacterCreator, 0.0f);

	LobbyCharacterSelection->CharacterCreator = CharacterCreator;
	LobbyCharacterSelection->ClassSelectionWidget->CharacterCreator = CharacterCreator;
}

void UMainLobbyWidget::NativeConstruct()
{
	Super::NativeConstruct();

}

void UMainLobbyWidget::HandlePlayOptionClicked(UMenuOptionWidget* ClickedOption)
{
	WidgetSwitcher->SetActiveWidgetIndex(0);
	TabText->SetText(FText::FromString("Character Selection"));
	PlayOptionWidget->SetActive(true);
	SettingsOptionWidget->SetActive(false);
	MainVB->SetVisibility(ESlateVisibility::Visible);
	//Todo 
	//CharacterCreator->SetCharacterHidden(false);
}

void UMainLobbyWidget::HandleSettingsOptionClicked(UMenuOptionWidget* ClickedOption)
{
	WidgetSwitcher->SetActiveWidgetIndex(1);
	TabText->SetText(FText::FromString("Settings"));
	PlayOptionWidget->SetActive(false);
	SettingsOptionWidget->SetActive(true);
	MainVB->SetVisibility(ESlateVisibility::Visible);
	//Todo
	//CharacterCreator->SetCharacterHidden(true);
}

void UMainLobbyWidget::HandleExitGameOptionClicked(UMenuOptionWidget* ClickedOption)
{
	// 退出游戏逻辑
	if (APlayerController* PC = GetOwningPlayer())
	{
		UKismetSystemLibrary::QuitGame(this, PC, EQuitPreference::Quit, false);
	}
}