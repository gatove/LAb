// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LAb/PardedMetal.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePardedMetal() {}
// Cross Module References
	LAB_API UClass* Z_Construct_UClass_APardedMetal_NoRegister();
	LAB_API UClass* Z_Construct_UClass_APardedMetal();
	LAB_API UClass* Z_Construct_UClass_AObstaculoPared1();
	UPackage* Z_Construct_UPackage__Script_LAb();
// End Cross Module References
	void APardedMetal::StaticRegisterNativesAPardedMetal()
	{
	}
	UClass* Z_Construct_UClass_APardedMetal_NoRegister()
	{
		return APardedMetal::StaticClass();
	}
	struct Z_Construct_UClass_APardedMetal_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_APardedMetal_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AObstaculoPared1,
		(UObject* (*)())Z_Construct_UPackage__Script_LAb,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_APardedMetal_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "PardedMetal.h" },
		{ "ModuleRelativePath", "PardedMetal.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_APardedMetal_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APardedMetal>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_APardedMetal_Statics::ClassParams = {
		&APardedMetal::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_APardedMetal_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_APardedMetal_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_APardedMetal()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_APardedMetal_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(APardedMetal, 1771073124);
	template<> LAB_API UClass* StaticClass<APardedMetal>()
	{
		return APardedMetal::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_APardedMetal(Z_Construct_UClass_APardedMetal, &APardedMetal::StaticClass, TEXT("/Script/LAb"), TEXT("APardedMetal"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(APardedMetal);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
