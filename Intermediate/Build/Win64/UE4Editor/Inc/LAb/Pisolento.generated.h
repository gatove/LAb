// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FHitResult;
#ifdef LAB_Pisolento_generated_h
#error "Pisolento.generated.h already included, missing '#pragma once' in Pisolento.h"
#endif
#define LAB_Pisolento_generated_h

#define LAb_Source_LAb_Pisolento_h_13_SPARSE_DATA
#define LAb_Source_LAb_Pisolento_h_13_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnMeshEndOverlap); \
	DECLARE_FUNCTION(execOnMeshBeginOverlap);


#define LAb_Source_LAb_Pisolento_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnMeshEndOverlap); \
	DECLARE_FUNCTION(execOnMeshBeginOverlap);


#define LAb_Source_LAb_Pisolento_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPisoLento(); \
	friend struct Z_Construct_UClass_APisoLento_Statics; \
public: \
	DECLARE_CLASS(APisoLento, AObstaculoPiso, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAb"), NO_API) \
	DECLARE_SERIALIZER(APisoLento)


#define LAb_Source_LAb_Pisolento_h_13_INCLASS \
private: \
	static void StaticRegisterNativesAPisoLento(); \
	friend struct Z_Construct_UClass_APisoLento_Statics; \
public: \
	DECLARE_CLASS(APisoLento, AObstaculoPiso, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAb"), NO_API) \
	DECLARE_SERIALIZER(APisoLento)


#define LAb_Source_LAb_Pisolento_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APisoLento(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APisoLento) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APisoLento); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APisoLento); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APisoLento(APisoLento&&); \
	NO_API APisoLento(const APisoLento&); \
public:


#define LAb_Source_LAb_Pisolento_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APisoLento(APisoLento&&); \
	NO_API APisoLento(const APisoLento&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APisoLento); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APisoLento); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APisoLento)


#define LAb_Source_LAb_Pisolento_h_13_PRIVATE_PROPERTY_OFFSET
#define LAb_Source_LAb_Pisolento_h_10_PROLOG
#define LAb_Source_LAb_Pisolento_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAb_Source_LAb_Pisolento_h_13_PRIVATE_PROPERTY_OFFSET \
	LAb_Source_LAb_Pisolento_h_13_SPARSE_DATA \
	LAb_Source_LAb_Pisolento_h_13_RPC_WRAPPERS \
	LAb_Source_LAb_Pisolento_h_13_INCLASS \
	LAb_Source_LAb_Pisolento_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define LAb_Source_LAb_Pisolento_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAb_Source_LAb_Pisolento_h_13_PRIVATE_PROPERTY_OFFSET \
	LAb_Source_LAb_Pisolento_h_13_SPARSE_DATA \
	LAb_Source_LAb_Pisolento_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	LAb_Source_LAb_Pisolento_h_13_INCLASS_NO_PURE_DECLS \
	LAb_Source_LAb_Pisolento_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LAB_API UClass* StaticClass<class APisoLento>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID LAb_Source_LAb_Pisolento_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
