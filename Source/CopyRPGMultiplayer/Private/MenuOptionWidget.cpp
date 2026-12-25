// Fill out your copyright notice in the Description page of Project Settings.


#include "MenuOptionWidget.h"
#include "Components/Border.h"
#include "Components/TextBlock.h"


void UMenuOptionWidget::NativeConstruct()
{
    Super::NativeConstruct();

    // 绑定按钮点击事件
    if (OptionBorder)
    {
        //OptionBorder->OnMouseButtonUpEvent.BindDynamic(this, &UMenuOptionWidget::HandleOptionButtonClicked);
    }
}

/// 这个函数在属性同步时被调用，可以在这里更新控件的外观
void UMenuOptionWidget::SynchronizeProperties()
{
    Super::SynchronizeProperties();

    // 在这里根据你的变量更新控件外观
    if (OptionBorder && OptionTextBlock)
    {
        OptionBorder->SetBrushColor(BackgroundBorderColor);
        OptionTextBlock->SetText(OptionText);
        OptionTextBlock->SetColorAndOpacity(OptionTextColor);

        FSlateFontInfo TempFont = OptionTextBlock->GetFont();
        TempFont.Size = FontSize;
        TempFont.OutlineSettings.OutlineSize = OptionTextOutlineSize;
        TempFont.OutlineSettings.OutlineColor = OptionTextOutlineColor;
        OptionTextBlock->SetFont(TempFont);
    }
}

void UMenuOptionWidget::NativeOnMouseEnter(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent)
{
	Super::NativeOnMouseEnter(InGeometry, InMouseEvent);
	// 鼠标进入时改变边框颜色或样式
	if (OptionBorder)
	{
		OptionBorder->SetBrushColor(HightlightColor);
	}
}

void UMenuOptionWidget::NativeOnMouseLeave(const FPointerEvent& InMouseEvent)
{
	Super::NativeOnMouseLeave(InMouseEvent);
	// 鼠标离开时恢复边框颜色或样式
	if (OptionBorder)
	{
		FLinearColor BorderColor = bIsActive ? ActiveBorderColor : BackgroundBorderColor;
		OptionBorder->SetBrushColor(BorderColor);
	}
}

FReply UMenuOptionWidget::NativeOnMouseButtonDown(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent)
{
	if(InMouseEvent.GetEffectingButton() == EKeys::LeftMouseButton)
	{	
		HandleOptionButtonClicked();
	}
	return FReply::Handled();
}

void UMenuOptionWidget::SetupOption(const FText& InOptionText, int32 InOptionIndex)
{
    OptionIndex = InOptionIndex;

    // 设置显示的文本
    if (OptionTextBlock)
    {
        OptionTextBlock->SetText(InOptionText);
    }
}

void UMenuOptionWidget::HandleOptionButtonClicked()
{
	//GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, FString::Printf(TEXT("UMenuOptionWidget::Click %s"), *OptionTextBlock->GetText().ToString()));
    // 广播点击事件，让外部（如菜单管理器）知道哪个选项被点了
    OnMenuOptionClicked.Broadcast(this);

    // 触发蓝图中的视觉反馈
    //OnOptionSelectedVisuals();
}

void UMenuOptionWidget::SetOptionText(const FText& NewText)
{
	if (OptionTextBlock)
	{
		OptionTextBlock->SetText(NewText);
	}
}

FText UMenuOptionWidget::GetOptionText() const
{
	if (OptionTextBlock)
	{
		return OptionTextBlock->GetText();
	}
	return FText::GetEmpty();
}

void UMenuOptionWidget::SetActive(bool bInActive)
{
	bIsActive = bInActive;
	if (OptionBorder)
	{
		// 根据是否激活来设置边框的颜色或样式
		FLinearColor BorderColor = bInActive ? ActiveBorderColor : BackgroundBorderColor;
		OptionBorder->SetBrushColor(BorderColor);
	}
}
