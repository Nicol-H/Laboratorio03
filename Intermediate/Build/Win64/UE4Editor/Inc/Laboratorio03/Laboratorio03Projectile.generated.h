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
struct FVector;
struct FHitResult;
#ifdef LABORATORIO03_Laboratorio03Projectile_generated_h
#error "Laboratorio03Projectile.generated.h already included, missing '#pragma once' in Laboratorio03Projectile.h"
#endif
#define LABORATORIO03_Laboratorio03Projectile_generated_h

#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_SPARSE_DATA
#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALaboratorio03Projectile(); \
	friend struct Z_Construct_UClass_ALaboratorio03Projectile_Statics; \
public: \
	DECLARE_CLASS(ALaboratorio03Projectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Laboratorio03"), NO_API) \
	DECLARE_SERIALIZER(ALaboratorio03Projectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_INCLASS \
private: \
	static void StaticRegisterNativesALaboratorio03Projectile(); \
	friend struct Z_Construct_UClass_ALaboratorio03Projectile_Statics; \
public: \
	DECLARE_CLASS(ALaboratorio03Projectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Laboratorio03"), NO_API) \
	DECLARE_SERIALIZER(ALaboratorio03Projectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALaboratorio03Projectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALaboratorio03Projectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALaboratorio03Projectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALaboratorio03Projectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALaboratorio03Projectile(ALaboratorio03Projectile&&); \
	NO_API ALaboratorio03Projectile(const ALaboratorio03Projectile&); \
public:


#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALaboratorio03Projectile(ALaboratorio03Projectile&&); \
	NO_API ALaboratorio03Projectile(const ALaboratorio03Projectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALaboratorio03Projectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALaboratorio03Projectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALaboratorio03Projectile)


#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__CollisionComp() { return STRUCT_OFFSET(ALaboratorio03Projectile, CollisionComp); } \
	FORCEINLINE static uint32 __PPO__ProjectileMovement() { return STRUCT_OFFSET(ALaboratorio03Projectile, ProjectileMovement); }


#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_12_PROLOG
#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_PRIVATE_PROPERTY_OFFSET \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_SPARSE_DATA \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_RPC_WRAPPERS \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_INCLASS \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_PRIVATE_PROPERTY_OFFSET \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_SPARSE_DATA \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_INCLASS_NO_PURE_DECLS \
	Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LABORATORIO03_API UClass* StaticClass<class ALaboratorio03Projectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Laboratorio03_Source_Laboratorio03_Laboratorio03Projectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
