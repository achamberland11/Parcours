#pragma once

#include "InvictusAttribute.generated.h"

/*
 * Representation of a float attribute with a user defined maximum and a minimum of 0. Maximum can be changed at runtime and current value can be manipulated
 */
USTRUCT(BlueprintType)
struct FInvictusAttribute
{
	GENERATED_BODY()
	FInvictusAttribute() {};
	FInvictusAttribute(float InValues) : CurrentValue(InValues), MaxValue(InValues) {}

	float GetCurrentValue() const { return CurrentValue;}

	float GetMaxValue() const { return MaxValue;}

	void SetMaxValue(float NewMaxValue)
	{
		NewMaxValue = FMath::Max(NewMaxValue, 0);
		MaxValue = NewMaxValue;
		ClampCurrentValue();
		
		(void)OnAttributeChanged.ExecuteIfBound();
	}

	void SetCurrentValue(float NewCurrentValue)
	{
		CurrentValue = NewCurrentValue;
		ClampCurrentValue();
		
		(void)OnAttributeChanged.ExecuteIfBound();
	}

	void AddTo(float AmountToAdd)
	{
		CurrentValue += AmountToAdd;
		ClampCurrentValue();
		
		(void)OnAttributeChanged.ExecuteIfBound();
	}

	void SubtractFrom(float AmountToRemove)
	{
		CurrentValue -= AmountToRemove;
		ClampCurrentValue();
		UE_LOG(LogTemp, Warning, TEXT("Tried to remove %0.4f health; New value is %0.4f"), AmountToRemove, CurrentValue);
		
		(void)OnAttributeChanged.ExecuteIfBound();
	}

	FSimpleDelegate OnAttributeChanged;

private:
	void ClampCurrentValue()
	{
		CurrentValue = FMath::Clamp(CurrentValue, 0, MaxValue);
	}
	
	UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess))
	float CurrentValue = 0.f;

	UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess))
	float MaxValue = 0.f;


};

UCLASS()
class UInvictusAttributeBlueprintLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
public:

	UFUNCTION(BlueprintPure)
	static float GetCurrentValue(const FInvictusAttribute& Attribute )  { return Attribute.GetCurrentValue();}

	UFUNCTION(BlueprintPure)
	static float GetMaxValue(const FInvictusAttribute& Attribute )  { return Attribute.GetMaxValue(); }

	UFUNCTION(BlueprintCallable)
	static void SetMaxValue(UPARAM(ref) FInvictusAttribute& Attribute, float NewMaxValue)
	{
		Attribute.SetCurrentValue(NewMaxValue);
	}

	UFUNCTION(BlueprintCallable)
	static void SetCurrentValue(UPARAM(ref) FInvictusAttribute& Attribute, float NewCurrentValue)
	{
		Attribute.SetCurrentValue(NewCurrentValue);
	}

	UFUNCTION(BlueprintCallable)
	static void AddTo(UPARAM(ref) FInvictusAttribute& Attribute, float AmountToAdd)
	{
		Attribute.AddTo(AmountToAdd);
	}

	UFUNCTION(BlueprintCallable)
	static void SubtractFrom(UPARAM(ref) FInvictusAttribute& Attribute, float AmountToRemove)
	{
		Attribute.SubtractFrom(AmountToRemove);
	}
	
};
