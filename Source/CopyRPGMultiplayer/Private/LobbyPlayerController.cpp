// Fill out your copyright notice in the Description page of Project Settings.


#include "LobbyPlayerController.h"


void ALobbyPlayerController::BeginPlay()
{
	Super::BeginPlay();
	if (IsLocalPlayerController() && HUDWidgetClass)
	{
		HUDWidget = CreateWidget<UUserWidget>(this, HUDWidgetClass);
		if (HUDWidget) 
		{
			HUDWidget->AddToViewport();
		}

		bShowMouseCursor = true;
	}
}
