// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "Kismet/BlueprintFunctionLibrary.h"
#include "PID_FunctionLibrary.generated.h"

USTRUCT(BlueprintType)
struct FPIDController
{
	GENERATED_BODY()

public:
	// Gains
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="PID")
	float Kp = 1.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="PID")
	float Ki = 0.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="PID")
	float Kd = 0.0f;

	// Internal state
	UPROPERTY(Transient, BlueprintReadOnly, Category="PID")
	float Integral = 0.0f;

	UPROPERTY(Transient, BlueprintReadOnly, Category="PID")
	float LastError = 0.0f;

	// Clamping
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="PID")
	float IntegralMin = -100.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="PID")
	float IntegralMax = 100.0f;

	FPIDController() {}

	// Reset
	void Reset()
	{
		Integral = 0.0f;
		LastError = 0.0f;
	}

	// Update
	float Update(float Target, float Current, float DeltaTime)
	{
		// Proportional
		float Error = Target - Current;

		// Integral
		Integral += Error * DeltaTime;
		Integral = FMath::Clamp(Integral, IntegralMin, IntegralMax);

		// Derivative
		float Derivative = (Error - LastError) / FMath::Max(DeltaTime, KINDA_SMALL_NUMBER);

		// PID output
		float Output = Kp * Error + Ki * Integral + Kd * Derivative;

		LastError = Error;
		return Output;
	}
};

/* 
*	Function library class.
*/
UCLASS()
class UPID_FunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_UCLASS_BODY()

public:
	UFUNCTION(BlueprintCallable, Category="PID")
	static float PIDUpdate(UPARAM(ref) FPIDController& Controller, float Target, float Current, float DeltaTime)
	{
		return Controller.Update(Target, Current, DeltaTime);
	}
};
