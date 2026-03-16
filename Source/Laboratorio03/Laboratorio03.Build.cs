// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Laboratorio03 : ModuleRules
{
	public Laboratorio03(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
