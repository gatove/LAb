// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef LAB_LAbCharacter_generated_h
#error "LAbCharacter.generated.h already included, missing '#pragma once' in LAbCharacter.h"
#endif
#define LAB_LAbCharacter_generated_h

#define LAb_Source_LAb_LAbCharacter_h_12_SPARSE_DATA
#define LAb_Source_LAb_LAbCharacter_h_12_RPC_WRAPPERS
#define LAb_Source_LAb_LAbCharacter_h_12_RPC_WRAPPERS_NO_PURE_DECLS
#define LAb_Source_LAb_LAbCharacter_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALAbCharacter(); \
	friend struct Z_Construct_UClass_ALAbCharacter_Statics; \
public: \
	DECLARE_CLASS(ALAbCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAb"), NO_API) \
	DECLARE_SERIALIZER(ALAbCharacter)


#define LAb_Source_LAb_LAbCharacter_h_12_INCLASS \
private: \
	static void StaticRegisterNativesALAbCharacter(); \
	friend struct Z_Construct_UClass_ALAbCharacter_Statics; \
public: \
	DECLARE_CLASS(ALAbCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LAb"), NO_API) \
	DECLARE_SERIALIZER(ALAbCharacter)


#define LAb_Source_LAb_LAbCharacter_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALAbCharacter(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALAbCharacter) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALAbCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALAbCharacter); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALAbCharacter(ALAbCharacter&&); \
	NO_API ALAbCharacter(const ALAbCharacter&); \
public:


#define LAb_Source_LAb_LAbCharacter_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALAbCharacter(ALAbCharacter&&); \
	NO_API ALAbCharacter(const ALAbCharacter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALAbCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALAbCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALAbCharacter)


#define LAb_Source_LAb_LAbCharacter_h_12_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__SideViewCameraComponent() { return STRUCT_OFFSET(ALAbCharacter, SideViewCameraComponent); } \
	FORCEINLINE static uint32 __PPO__CameraBoom() { return STRUCT_OFFSET(ALAbCharacter, CameraBoom); }


#define LAb_Source_LAb_LAbCharacter_h_9_PROLOG
#define LAb_Source_LAb_LAbCharacter_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAb_Source_LAb_LAbCharacter_h_12_PRIVATE_PROPERTY_OFFSET \
	LAb_Source_LAb_LAbCharacter_h_12_SPARSE_DATA \
	LAb_Source_LAb_LAbCharacter_h_12_RPC_WRAPPERS \
	LAb_Source_LAb_LAbCharacter_h_12_INCLASS \
	LAb_Source_LAb_LAbCharacter_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define LAb_Source_LAb_LAbCharacter_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	LAb_Source_LAb_LAbCharacter_h_12_PRIVATE_PROPERTY_OFFSET \
	LAb_Source_LAb_LAbCharacter_h_12_SPARSE_DATA \
	LAb_Source_LAb_LAbCharacter_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	LAb_Source_LAb_LAbCharacter_h_12_INCLASS_NO_PURE_DECLS \
	LAb_Source_LAb_LAbCharacter_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LAB_API UClass* StaticClass<class ALAbCharacter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID LAb_Source_LAb_LAbCharacter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
