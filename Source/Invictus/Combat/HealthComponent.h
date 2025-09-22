// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "InvictusAttribute.h"
#include "Components/ActorComponent.h"
#include "HealthComponent.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHealthChanged, float, OldValue, float, NewValue);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnFatalDamage);

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class INVICTUS_API UHealthComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	// Sets default values for this component's properties
	UHealthComponent();

	/** Current and max health of the owner */
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FInvictusAttribute Health = FInvictusAttribute(100.f);

	UPROPERTY(BlueprintAssignable)
	FOnHealthChanged OnHealthChanged;

	UPROPERTY(BlueprintAssignable)
	FOnFatalDamage OnFatalDamage;
	
protected:
	// Called when the game starts
	virtual void BeginPlay() override;

	virtual void DispatchOnHealthChanged();

	float CachedPreviousHealthValue;
public:

};
