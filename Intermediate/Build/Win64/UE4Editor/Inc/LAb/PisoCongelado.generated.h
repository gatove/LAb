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
#ifdef LAB_PisoCongelado_generated_h
#error "PisoCongelado.generated.h already included, missing '#pragma once' in PisoCongelado.h"
#endif
#define LAB_PisoCongelado_generated_h

#define LAb_Source_LAb_PisoCongelado_h_16_SPARSE_DATA
#define LAb_Source_LAb_PisoCongelado_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnEndOverlap); \
	DECLARE_FUNCTION(execOnBeginOverlap);


#define LAb_Source_LAb_PisoCongelado_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnEndOverlap); \
	DECLARE_FUNCTION(execOnBeginOverlap);


#define LAb_Source_LAb_PisoCongelado_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPisoCongelado(); \
	friend struct Z_Construct_UClass_APisoCongelado_Statics; \
public: \
	DECLARE_CLASS(APisoCongelado, AObstaculoPiso, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAb"), NO_API) \
	DECLARE_SERIALIZER(APisoCongelado)


#define LAb_Source_LAb_PisoCongelado_h_16_INCLASS \
private: \
	static void StaticRegisterNativesAPisoCongelado(); \
	friend struct Z_Construct_UClass_APisoCongelado_Statics; \
public: \
	DECLARE_CLASS(APisoCongelado, AObstaculoPiso, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAb"), NO_API) \
	DECLARE_SERIALIZER(APisoCongelado)


#define LAb_Source_LAb_PisoCongelado_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API APisoCongelado(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(APisoCongelado) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APisoCongelado); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APisoCongelado); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APisoCongelado(APisoCongelado&&); \
	NO_API APisoCongelado(const APisoCongelado&); \
public:


#define LAb_Source_LAb_PisoCongelado_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API APisoCongelado(APisoCongelado&&); \
	NO_API APisoCongelado(const APisoCongelado&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APisoCongelado); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APisoCongelado); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APisoCongelado)


#define LAb_Source_LAb_PisoCongelado_h_16_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__BoxCollision() { return STRUCT_OFFSET(APisoCongelado, BoxCollision); } \
	FORCEINLINE static uint32 __PPO__TiempoCongelado() { return STRUCT_OFFSET(APisoCongelado, TiempoCongelado); }


#define LAb_Source_LAb_PisoCongelado_h_13_PROLOG
#define LAb_Source_LAb_PisoCongelado_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAb_Source_LAb_PisoCongelado_h_16_PRIVATE_PROPERTY_OFFSET \
	LAb_Source_LAb_PisoCongelado_h_16_SPARSE_DATA \
	LAb_Source_LAb_PisoCongelado_h_16_RPC_WRAPPERS \
	LAb_Source_LAb_PisoCongelado_h_16_INCLASS \
	LAb_Source_LAb_PisoCongelado_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define LAb_Source_LAb_PisoCongelado_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAb_Source_LAb_PisoCongelado_h_16_PRIVATE_PROPERTY_OFFSET \
	LAb_Source_LAb_PisoCongelado_h_16_SPARSE_DATA \
	LAb_Source_LAb_PisoCongelado_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	LAb_Source_LAb_PisoCongelado_h_16_INCLASS_NO_PURE_DECLS \
	LAb_Source_LAb_PisoCongelado_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LAB_API UClass* StaticClass<class APisoCongelado>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID LAb_Source_LAb_PisoCongelado_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
