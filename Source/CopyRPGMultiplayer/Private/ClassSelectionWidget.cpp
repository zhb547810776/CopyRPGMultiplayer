// Fill out your copyright notice in the Description page of Project Settings.


#include "ClassSelectionWidget.h"




void UClassSelectionWidget::InitializeClassSelectionWidget()
{
	if (!bHasExecutedOnce)
	{
		CurrentClassIndex = 0;
		CurrentRaceIndex = 0;
		CurrentGenderIndex = 0;
	}

	bHasExecutedOnce = true;

	//SetRaceIndex(CurrentRaceIndex);
	//SetActiveIndex(CurrentClassIndex);
}