// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PID_FunctionLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePID_FunctionLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
PID_CONTROLLER_API UClass* Z_Construct_UClass_UPID_FunctionLibrary();
PID_CONTROLLER_API UClass* Z_Construct_UClass_UPID_FunctionLibrary_NoRegister();
PID_CONTROLLER_API UScriptStruct* Z_Construct_UScriptStruct_FPIDController();
UPackage* Z_Construct_UPackage__Script_PID_Controller();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FPIDController ****************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FPIDController;
class UScriptStruct* FPIDController::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FPIDController.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FPIDController.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FPIDController, (UObject*)Z_Construct_UPackage__Script_PID_Controller(), TEXT("PIDController"));
	}
	return Z_Registration_Info_UScriptStruct_FPIDController.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FPIDController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Kp_MetaData[] = {
		{ "Category", "PID" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Gains\n" },
#endif
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gains" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ki_MetaData[] = {
		{ "Category", "PID" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Kd_MetaData[] = {
		{ "Category", "PID" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Integral_MetaData[] = {
		{ "Category", "PID" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Internal state\n" },
#endif
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Internal state" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastError_MetaData[] = {
		{ "Category", "PID" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntegralMin_MetaData[] = {
		{ "Category", "PID" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Clamping\n" },
#endif
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Clamping" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntegralMax_MetaData[] = {
		{ "Category", "PID" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Kp;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Ki;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Kd;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Integral;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LastError;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_IntegralMin;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_IntegralMax;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FPIDController>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Kp = { "Kp", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, Kp), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Kp_MetaData), NewProp_Kp_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Ki = { "Ki", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, Ki), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ki_MetaData), NewProp_Ki_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Kd = { "Kd", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, Kd), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Kd_MetaData), NewProp_Kd_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Integral = { "Integral", nullptr, (EPropertyFlags)0x0010000000002014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, Integral), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Integral_MetaData), NewProp_Integral_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_LastError = { "LastError", nullptr, (EPropertyFlags)0x0010000000002014, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, LastError), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastError_MetaData), NewProp_LastError_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_IntegralMin = { "IntegralMin", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, IntegralMin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntegralMin_MetaData), NewProp_IntegralMin_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_IntegralMax = { "IntegralMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FPIDController, IntegralMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntegralMax_MetaData), NewProp_IntegralMax_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FPIDController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Kp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Ki,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Kd,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_Integral,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_LastError,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_IntegralMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FPIDController_Statics::NewProp_IntegralMax,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPIDController_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FPIDController_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_PID_Controller,
	nullptr,
	&NewStructOps,
	"PIDController",
	Z_Construct_UScriptStruct_FPIDController_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPIDController_Statics::PropPointers),
	sizeof(FPIDController),
	alignof(FPIDController),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FPIDController_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FPIDController_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FPIDController()
{
	if (!Z_Registration_Info_UScriptStruct_FPIDController.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FPIDController.InnerSingleton, Z_Construct_UScriptStruct_FPIDController_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FPIDController.InnerSingleton;
}
// ********** End ScriptStruct FPIDController ******************************************************

// ********** Begin Class UPID_FunctionLibrary Function PIDUpdate **********************************
struct Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics
{
	struct PID_FunctionLibrary_eventPIDUpdate_Parms
	{
		FPIDController Controller;
		float Target;
		float Current;
		float DeltaTime;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "PID" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Target;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Current;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DeltaTime;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0010000008000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PID_FunctionLibrary_eventPIDUpdate_Parms, Controller), Z_Construct_UScriptStruct_FPIDController, METADATA_PARAMS(0, nullptr) }; // 820550263
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PID_FunctionLibrary_eventPIDUpdate_Parms, Target), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_Current = { "Current", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PID_FunctionLibrary_eventPIDUpdate_Parms, Current), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_DeltaTime = { "DeltaTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PID_FunctionLibrary_eventPIDUpdate_Parms, DeltaTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PID_FunctionLibrary_eventPIDUpdate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_Controller,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_Target,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_Current,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_DeltaTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UPID_FunctionLibrary, nullptr, "PIDUpdate", Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::PID_FunctionLibrary_eventPIDUpdate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::PID_FunctionLibrary_eventPIDUpdate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPID_FunctionLibrary::execPIDUpdate)
{
	P_GET_STRUCT_REF(FPIDController,Z_Param_Out_Controller);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Target);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Current);
	P_GET_PROPERTY(FFloatProperty,Z_Param_DeltaTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UPID_FunctionLibrary::PIDUpdate(Z_Param_Out_Controller,Z_Param_Target,Z_Param_Current,Z_Param_DeltaTime);
	P_NATIVE_END;
}
// ********** End Class UPID_FunctionLibrary Function PIDUpdate ************************************

// ********** Begin Class UPID_FunctionLibrary *****************************************************
void UPID_FunctionLibrary::StaticRegisterNativesUPID_FunctionLibrary()
{
	UClass* Class = UPID_FunctionLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "PIDUpdate", &UPID_FunctionLibrary::execPIDUpdate },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UPID_FunctionLibrary;
UClass* UPID_FunctionLibrary::GetPrivateStaticClass()
{
	using TClass = UPID_FunctionLibrary;
	if (!Z_Registration_Info_UClass_UPID_FunctionLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("PID_FunctionLibrary"),
			Z_Registration_Info_UClass_UPID_FunctionLibrary.InnerSingleton,
			StaticRegisterNativesUPID_FunctionLibrary,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UPID_FunctionLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UPID_FunctionLibrary_NoRegister()
{
	return UPID_FunctionLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UPID_FunctionLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/* \n*\x09""Function library class.\n*/" },
#endif
		{ "IncludePath", "PID_FunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/PID_FunctionLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "*      Function library class." },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UPID_FunctionLibrary_PIDUpdate, "PIDUpdate" }, // 1517749067
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPID_FunctionLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UPID_FunctionLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_PID_Controller,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPID_FunctionLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPID_FunctionLibrary_Statics::ClassParams = {
	&UPID_FunctionLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPID_FunctionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UPID_FunctionLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UPID_FunctionLibrary()
{
	if (!Z_Registration_Info_UClass_UPID_FunctionLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPID_FunctionLibrary.OuterSingleton, Z_Construct_UClass_UPID_FunctionLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPID_FunctionLibrary.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UPID_FunctionLibrary);
UPID_FunctionLibrary::~UPID_FunctionLibrary() {}
// ********** End Class UPID_FunctionLibrary *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h__Script_PID_Controller_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FPIDController::StaticStruct, Z_Construct_UScriptStruct_FPIDController_Statics::NewStructOps, TEXT("PIDController"), &Z_Registration_Info_UScriptStruct_FPIDController, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FPIDController), 820550263U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPID_FunctionLibrary, UPID_FunctionLibrary::StaticClass, TEXT("UPID_FunctionLibrary"), &Z_Registration_Info_UClass_UPID_FunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPID_FunctionLibrary), 1227190407U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h__Script_PID_Controller_3136799699(TEXT("/Script/PID_Controller"),
	Z_CompiledInDeferFile_FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h__Script_PID_Controller_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h__Script_PID_Controller_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h__Script_PID_Controller_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h__Script_PID_Controller_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
