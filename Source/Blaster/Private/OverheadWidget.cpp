// Fill out your copyright notice in the Description page of Project Settings.


#include "OverheadWidget.h"
#include "Components/TextBlock.h"

void UOverheadWidget::OnLevelRemoveFromWorld(ULevel* InLevel, UWorld* InWorld)
{
	RemoveFromParent();
	Super::OnLevelRemovedFremWorld(InLevel, InWorld);
}

void UOverheadWidget::SetDiplayText(FString TextToDisplay)
{
	if (DisplayText)
	{
			DisplayTexy -> SetText()
	}
}
