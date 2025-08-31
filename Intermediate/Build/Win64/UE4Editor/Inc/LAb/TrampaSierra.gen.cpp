// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LAb/TrampaSierra.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTrampaSierra() {}
// Cross Module References
	LAB_API UClass* Z_Construct_UClass_ATrampaSierra_NoRegister();
	LAB_API UClass* Z_Construct_UClass_ATrampaSierra();
	LAB_API UClass* Z_Construct_UClass_AObstaculoTrampa();
	UPackage* Z_Construct_UPackage__Script_LAb();
// End Cross Module References
	void ATrampaSierra::StaticRegisterNativesATrampaSierra()
	{
	}
	UClass* Z_Construct_UClass_ATrampaSierra_NoRegister()
	{
		return ATrampaSierra::StaticClass();
	}
	struct Z_Construct_UClass_ATrampaSierra_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ATrampaSierra_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObstaculoTrampa,
		(UObject* (*)())Z_Construct_UPackage__Script_LAb,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATrampaSierra_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n *\n */" },
		{ "IncludePath", "TrampaSierra.h" },
		{ "ModuleRelativePath", "TrampaSierra.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ATrampaSierra_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATrampaSierra>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ATrampaSierra_Statics::ClassParams = {
		&ATrampaSierra::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ATrampaSierra_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ATrampaSierra_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ATrampaSierra()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ATrampaSierra_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ATrampaSierra, 2240735431);
	template<> LAB_API UClass* StaticClass<ATrampaSierra>()
	{
		return ATrampaSierra::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ATrampaSierra(Z_Construct_UClass_ATrampaSierra, &ATrampaSierra::StaticClass, TEXT("/Script/LAb"), TEXT("ATrampaSierra"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ATrampaSierra);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
