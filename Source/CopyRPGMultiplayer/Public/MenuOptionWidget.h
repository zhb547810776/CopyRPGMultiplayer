// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MenuOptionWidget.generated.h"


// 声明一个多播委托，用于把“选项被点击”的事件广播给外部（比如菜单容器）
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMenuOptionClicked, UMenuOptionWidget*, ClickedOption);

/**
 * 
 */
UCLASS()
class COPYRPGMULTIPLAYER_API UMenuOptionWidget : public UUserWidget
{
	GENERATED_BODY()
	
private:
	int OptionIndex = -1;

protected:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UBorder> OptionBorder;

	UPROPERTY(meta = (BindWidget))
	TObjectPtr<class UTextBlock> OptionTextBlock;

	// 生命周期函数，控件构造时调用
	virtual void NativeConstruct() override;
	virtual void SynchronizeProperties() override;
	virtual void NativeOnMouseEnter(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent) override;
	virtual void NativeOnMouseLeave(const FPointerEvent& InMouseEvent) override;
	FReply NativeOnMouseButtonDown(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent);

	// 激活时Border的颜色或样式
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption")
	FLinearColor ActiveBorderColor = FLinearColor::Blue;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption")
	FLinearColor BackgroundBorderColor = FLinearColor(0,0,0,0.3);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption")
	bool bIsActive = false;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption", meta = (DesignerRebuild))
	FText OptionText = FText::FromString("Option Name");
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption", meta = (DesignerRebuild))
	FLinearColor OptionTextColor = FLinearColor::White;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption", meta = (DesignerRebuild))
	int OptionTextOutlineSize = 1;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption", meta = (DesignerRebuild))
	FLinearColor OptionTextOutlineColor = FLinearColor::White;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption", meta = (DesignerRebuild))
	int FontSize = 40;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MenuOption")
	FLinearColor HightlightColor = FLinearColor(0.182, 0.182, 0.182, 0.3);

	UFUNCTION()
	void HandleOptionButtonClicked();

public:
	// 选项被点击的事件
	UPROPERTY(BlueprintAssignable, Category = "MenuOption")
	FOnMenuOptionClicked OnMenuOptionClicked;
	// 设置选项文本
	UFUNCTION(BlueprintCallable, Category = "MenuOption")
	void SetOptionText(const FText& NewText);
	// 获取选项文本
	UFUNCTION(BlueprintCallable, Category = "MenuOption")
	FText GetOptionText() const;

	// 设置选项索引
	UFUNCTION(BlueprintCallable, Category = "MenuOption")
	void SetOptionIndex(int NewIndex) { OptionIndex = NewIndex; }
	// 获取选项索引
	UFUNCTION(BlueprintCallable, Category = "MenuOption")
	int GetOptionIndex() const { return OptionIndex; }

	UFUNCTION(BlueprintCallable, Category = "MenuOption")
	void SetActive(bool bInActive);

	//设置文本和索引
	UFUNCTION(BlueprintCallable, Category = "MenuOption")
	void SetupOption(const FText& NewText, int NewIndex);

	// 供蓝图调用的视觉反馈事件（例如播放高亮动画）
	//UFUNCTION(BlueprintImplementableEvent, Category = "MenuOption")
	//void OnOptionSelectedVisuals();
};
