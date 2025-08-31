// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LAb/LAbGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLAbGameMode() {}
// Cross Module References
	LAB_API UClass* Z_Construct_UClass_ALAbGameMode_NoRegister();
	LAB_API UClass* Z_Construct_UClass_ALAbGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_LAb();
// End Cross Module References
	void ALAbGameMode::StaticRegisterNativesALAbGameMode()
	{
	}
	UClass* Z_Construct_UClass_ALAbGameMode_NoRegister()
	{
		return ALAbGameMode::StaticClass();
	}
	struct Z_Construct_UClass_ALAbGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALAbGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_LAb,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALAbGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "LAbGameMode.h" },
		{ "ModuleRelativePath", "LAbGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALAbGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALAbGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ALAbGameMode_Statics::ClassParams = {
		&ALAbGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_ALAbGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALAbGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALAbGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ALAbGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ALAbGameMode, 2467157252);
	template<> LAB_API UClass* StaticClass<ALAbGameMode>()
	{
		return ALAbGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ALAbGameMode(Z_Construct_UClass_ALAbGameMode, &ALAbGameMode::StaticClass, TEXT("/Script/LAb"), TEXT("ALAbGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALAbGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
