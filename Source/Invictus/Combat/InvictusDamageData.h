#pragma once

#include "InvictusDamageData.generated.h"

UENUM(BlueprintType)
enum class EDamageType : uint8
{
	Physical,
	Fire,
	Ice,
	Lightning,
	Curse
};

USTRUCT(BlueprintType)
struct FDamageInfo
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Amount = 1.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	EDamageType Type = EDamageType::Physical;
};
