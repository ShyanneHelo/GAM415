// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class firstperson415_HELO : ModuleRules
{
	public firstperson415_HELO(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
