// Fill out your copyright notice in the Description page of Project Settings.


#include "StatsInfo.h"
#include "Components/TextBlock.h"


void UStatsInfo::SynchronizeProperties()
{
	Super::SynchronizeProperties();

	if (bHasExecutedOnce) 
	{
		return;
	}
	
	//主要修改显示的格式与颜色

	FText FormatText = FText::Format(FText::FromString(TEXT("{0}:")), StatName);

	StatNameText->SetText(FormatText);
	//更新StatValueText的显示内容以及更改文本框的颜色都在这个方法内实现了
	UpdateValue(CurrentValue, MaxValue);

	bHasExecutedOnce = true;
}

void UStatsInfo::UpdateValue(float InValue, float InMaxValue)
{
	CurrentValue = InValue;
	MaxValue = InMaxValue;
	FText ValueShowInfo = CalculateShowValue(CurrentValue, MaxValue);
	StatValueText->SetText(ValueShowInfo);

	if (bUseForcedColor) 
	{
		FSlateColor SlateColor(ForcedColor);
		StatValueText->SetColorAndOpacity(SlateColor);
	}
	else 
	{
		FLinearColor ValueColor = bIsModStat ? FLinearColor(0.008, 1, 0, 1) : FLinearColor(StatNameColor);
		ValueColor = InValue == -1 ? FLinearColor(0.297, 0.297, 0.297, 1) : ValueColor;
		FSlateColor SlateColor(ValueColor);
		StatValueText->SetColorAndOpacity(SlateColor);
	}

	FLinearColor StatNameColor_Temp = bIsModStat ? FLinearColor(0.008, 1, 0, 1) : FLinearColor(1, 1, 1, 1);
	FSlateColor SlateColor(StatNameColor_Temp);
	StatNameText->SetColorAndOpacity(SlateColor);
}

FText UStatsInfo::CalculateShowValue(float InValue, float InMaxValue)
{
	FText FormatText = FText::FromString(TEXT(""));
	if (InValue != -1) 
	{
		if (InValue != InMaxValue) 
		{
			FormatText = FText::Format(FText::FromString(TEXT("{0}-{1}")), FText::AsNumber(InValue), FText::AsNumber(InMaxValue));
		}
		else 
		{
			FormatText = FText::Format(FText::FromString(TEXT("{0}{1}")), FText::AsNumber(InValue), bIsPercent ? FText::FromString(TEXT("%")) : FText::FromString(TEXT("")));
		}

		return FormatText;
	}
	else 
	{
		return FText::FromString(TEXT("Unknown"));
	}
}

void UStatsInfo::SetForcedColor(FLinearColor InColor)
{
	ForcedColor = InColor;
	FSlateColor SlateColor(InColor);
	StatValueText->SetColorAndOpacity(SlateColor);
	bUseForcedColor = true;
}