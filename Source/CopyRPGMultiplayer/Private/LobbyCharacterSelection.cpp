// Fill out your copyright notice in the Description page of Project Settings.


#include "LobbyCharacterSelection.h"
#include "Kismet/GameplayStatics.h"
#include "Components/Button.h"
#include "Components/TextBlock.h"
#include "ClassSelectionWidget.h"
#include "LobbyStartGameWidget.h"

// 这个函数在控件初始化时被调用，可以在这里进行一些初始化操作 读取本地存档数据
void ULobbyCharacterSelection::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	bool bHasSave = UGameplayStatics::DoesSaveGameExist(SaveSlotName, UserIndex);

	if (bHasSave)
	{
		LoadCharacters();
	}
	else 
	{
		//UGameplayStatics::CreateSaveGameObject(USaveGame::StaticClass());
	}
}

void ULobbyCharacterSelection::NativeConstruct()
{
	Super::NativeConstruct();
	// 绑定按钮点击事件
	if (CreateNewBtn)
	{
		CreateNewBtn->OnClicked.AddDynamic(this, &ULobbyCharacterSelection::HandleCreateNewButtonClicked);
	}
	if (DeleteBtn)
	{
		DeleteBtn->OnClicked.AddDynamic(this, &ULobbyCharacterSelection::HandleDeleteButtonClicked);
	}
	if (NextBtn)
	{
		NextBtn->OnClicked.AddDynamic(this, &ULobbyCharacterSelection::HandleNextButtonClicked);
	}
}

/// 这个函数在属性同步时被调用，可以在这里更新控件的外观
void ULobbyCharacterSelection::SynchronizeProperties()
{
	Super::SynchronizeProperties();
}

void ULobbyCharacterSelection::LoadCharacters()
{

}

// CreateNew 和 Cancel两种情况
void ULobbyCharacterSelection::HandleCreateNewButtonClicked()
{
	if (ClassSelectionWidget -> IsVisible())
	{
		// 创建角色界面存在，则说明点击的是Cancel按钮，返回之前的界面
		ClassSelectionWidget->SetVisibility(ESlateVisibility::Collapsed);
		CreateNewText->SetText(FText::FromString(TEXT("Create New")));
		DeleteBtn->SetVisibility(ESlateVisibility::Visible);
		NextBtn->SetVisibility(ESlateVisibility::Visible);
	}
	else 
	{
		// 创建角色界面不存在，则说明点击的是CreateNew按钮，显示创建角色界面
		ClassSelectionWidget->SetVisibility(ESlateVisibility::Visible);
		CreateNewText->SetText(FText::FromString(TEXT("Cancel")));
		DeleteBtn->SetVisibility(ESlateVisibility::Collapsed);
		NextBtn->SetVisibility(ESlateVisibility::Collapsed);
	}
}

void ULobbyCharacterSelection::HandleDeleteButtonClicked()
{

}

// Next 和 Go Back 两种情况
void ULobbyCharacterSelection::HandleNextButtonClicked()
{

}