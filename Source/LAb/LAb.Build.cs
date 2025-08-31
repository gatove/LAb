// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class LAb : ModuleRules
{
	public LAb(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });
	}
}
