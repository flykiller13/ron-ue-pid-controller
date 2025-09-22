// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PID_FunctionLibrary.h"

#ifdef PID_CONTROLLER_PID_FunctionLibrary_generated_h
#error "PID_FunctionLibrary.generated.h already included, missing '#pragma once' in PID_FunctionLibrary.h"
#endif
#define PID_CONTROLLER_PID_FunctionLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FPIDController;

// ********** Begin ScriptStruct FPIDController ****************************************************
#define FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_11_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FPIDController_Statics; \
	PID_CONTROLLER_API static class UScriptStruct* StaticStruct();


struct FPIDController;
// ********** End ScriptStruct FPIDController ******************************************************

// ********** Begin Class UPID_FunctionLibrary *****************************************************
#define FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_RPC_WRAPPERS \
	DECLARE_FUNCTION(execPIDUpdate);


PID_CONTROLLER_API UClass* Z_Construct_UClass_UPID_FunctionLibrary_NoRegister();

#define FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_INCLASS \
private: \
	static void StaticRegisterNativesUPID_FunctionLibrary(); \
	friend struct Z_Construct_UClass_UPID_FunctionLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PID_CONTROLLER_API UClass* Z_Construct_UClass_UPID_FunctionLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(UPID_FunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/PID_Controller"), Z_Construct_UClass_UPID_FunctionLibrary_NoRegister) \
	DECLARE_SERIALIZER(UPID_FunctionLibrary)


#define FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPID_FunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPID_FunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPID_FunctionLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPID_FunctionLibrary); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UPID_FunctionLibrary(UPID_FunctionLibrary&&) = delete; \
	UPID_FunctionLibrary(const UPID_FunctionLibrary&) = delete; \
	NO_API virtual ~UPID_FunctionLibrary();


#define FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_71_PROLOG
#define FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_RPC_WRAPPERS \
	FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_INCLASS \
	FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h_74_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UPID_FunctionLibrary;

// ********** End Class UPID_FunctionLibrary *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UnrealProjects_Personal_PROTO_Plugins_PID_Controller_Source_PID_Controller_Public_PID_FunctionLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
