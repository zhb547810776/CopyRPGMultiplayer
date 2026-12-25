// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "StatsInfo.generated.h"

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API UStatsInfo : public UUserWidget
{
	GENERATED_BODY()
	
	
protected:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> StatNameText;
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> StatValueText;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo", meta = (DesignerRebuild))
	float CurrentValue = 0.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo")
	float MaxValue = 0.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo", meta = (DesignerRebuild))
	FText StatName;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo")
	FColor StatNameColor = FColor(0, 0, 0, 0);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo")
	bool bIsPercent = false;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo")
	bool bIsModStat = false;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo")
	FLinearColor ForcedColor = FLinearColor(0, 0, 0, 0);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ShowInfo")
	bool bUseForcedColor = false;

	// 标记是否已经执行过
	bool bHasExecutedOnce = false;

	virtual void SynchronizeProperties() override;

public:
	void UpdateValue(float InValue,float InMaxValue);
	FText CalculateShowValue(float InValue, float InMaxValue);
	void SetForcedColor(FLinearColor InColor);

	// Data Asset
	//void SetColorFromDA(GameplayTag InTag);
};
