// Fill out your copyright notice in the Description page of Project Settings.


#include "InvictusGameStatics.h"

bool UInvictusGameStatics::IsInEditor()
{
#if WITH_EDITOR
	return true;
#else
	return false;
#endif
}

bool UInvictusGameStatics::ShouldSkipToGame()
{
	//@TODO - Define this function
	return false;
}
