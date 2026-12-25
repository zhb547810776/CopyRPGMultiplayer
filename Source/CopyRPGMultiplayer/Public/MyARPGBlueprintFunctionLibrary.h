// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "MyARPGBlueprintFunctionLibrary.generated.h"

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API UMyARPGBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	
	
public:
	UFUNCTION(BlueprintCallable, BlueprintPure)
	static TArray <FGameplayTag> GetAllClassTags(const UObject* WorldContextObject);
};
