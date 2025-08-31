// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LAb/ObstaculoPared1.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeObstaculoPared1() {}
// Cross Module References
	LAB_API UClass* Z_Construct_UClass_AObstaculoPared1_NoRegister();
	LAB_API UClass* Z_Construct_UClass_AObstaculoPared1();
	LAB_API UClass* Z_Construct_UClass_AObstaculo();
	UPackage* Z_Construct_UPackage__Script_LAb();
// End Cross Module References
	void AObstaculoPared1::StaticRegisterNativesAObstaculoPared1()
	{
	}
	UClass* Z_Construct_UClass_AObstaculoPared1_NoRegister()
	{
		return AObstaculoPared1::StaticClass();
	}
	struct Z_Construct_UClass_AObstaculoPared1_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AObstaculoPared1_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObstaculo,
		(UObject* (*)())Z_Construct_UPackage__Script_LAb,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AObstaculoPared1_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n *\n */" },
		{ "IncludePath", "ObstaculoPared1.h" },
		{ "ModuleRelativePath", "ObstaculoPared1.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AObstaculoPared1_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AObstaculoPared1>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AObstaculoPared1_Statics::ClassParams = {
		&AObstaculoPared1::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AObstaculoPared1_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AObstaculoPared1_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AObstaculoPared1()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AObstaculoPared1_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AObstaculoPared1, 2195588003);
	template<> LAB_API UClass* StaticClass<AObstaculoPared1>()
	{
		return AObstaculoPared1::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AObstaculoPared1(Z_Construct_UClass_AObstaculoPared1, &AObstaculoPared1::StaticClass, TEXT("/Script/LAb"), TEXT("AObstaculoPared1"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AObstaculoPared1);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
