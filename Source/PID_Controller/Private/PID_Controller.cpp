// Copyright Epic Games, Inc. All Rights Reserved.

#include "PID_Controller.h"

#define LOCTEXT_NAMESPACE "FPID_ControllerModule"

void FPID_ControllerModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
	
}

void FPID_ControllerModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
	
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FPID_ControllerModule, PID_Controller)