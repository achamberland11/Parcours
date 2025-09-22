// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "InvictusGameStatics.generated.h"

/**
 * 
 */
UCLASS()
class INVICTUS_API UInvictusGameStatics : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable)
	static bool IsInEditor();

	UFUNCTION(BlueprintCallable)
	static bool ShouldSkipToGame();
};
