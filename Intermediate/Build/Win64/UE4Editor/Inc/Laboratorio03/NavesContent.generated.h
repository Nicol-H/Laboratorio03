// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
#ifdef LABORATORIO03_NavesContent_generated_h
#error "NavesContent.generated.h already included, missing '#pragma once' in NavesContent.h"
#endif
#define LABORATORIO03_NavesContent_generated_h

#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_SPARSE_DATA
#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execTerminarFormacionYRetornar); \
	DECLARE_FUNCTION(execIniciarFormacionFrentePawn); \
	DECLARE_FUNCTION(execDestruirTodasLasNaves); \
	DECLARE_FUNCTION(execCrearTodasLasNaves); \
	DECLARE_FUNCTION(execAgregarNave);


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execTerminarFormacionYRetornar); \
	DECLARE_FUNCTION(execIniciarFormacionFrentePawn); \
	DECLARE_FUNCTION(execDestruirTodasLasNaves); \
	DECLARE_FUNCTION(execCrearTodasLasNaves); \
	DECLARE_FUNCTION(execAgregarNave);


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANavesContent(); \
	friend struct Z_Construct_UClass_ANavesContent_Statics; \
public: \
	DECLARE_CLASS(ANavesContent, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Laboratorio03"), NO_API) \
	DECLARE_SERIALIZER(ANavesContent)


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_INCLASS \
private: \
	static void StaticRegisterNativesANavesContent(); \
	friend struct Z_Construct_UClass_ANavesContent_Statics; \
public: \
	DECLARE_CLASS(ANavesContent, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Laboratorio03"), NO_API) \
	DECLARE_SERIALIZER(ANavesContent)


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ANavesContent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ANavesContent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANavesContent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANavesContent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANavesContent(ANavesContent&&); \
	NO_API ANavesContent(const ANavesContent&); \
public:


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ANavesContent(ANavesContent&&); \
	NO_API ANavesContent(const ANavesContent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANavesContent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANavesContent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANavesContent)


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__TiempoFormacion() { return STRUCT_OFFSET(ANavesContent, TiempoFormacion); } \
	FORCEINLINE static uint32 __PPO__bEnFormacion() { return STRUCT_OFFSET(ANavesContent, bEnFormacion); }


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_10_PROLOG
#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_PRIVATE_PROPERTY_OFFSET \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_SPARSE_DATA \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_RPC_WRAPPERS \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_INCLASS \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Laboratorio03_Source_Laboratorio03_NavesContent_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_PRIVATE_PROPERTY_OFFSET \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_SPARSE_DATA \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_INCLASS_NO_PURE_DECLS \
	Laboratorio03_Source_Laboratorio03_NavesContent_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LABORATORIO03_API UClass* StaticClass<class ANavesContent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Laboratorio03_Source_Laboratorio03_NavesContent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
