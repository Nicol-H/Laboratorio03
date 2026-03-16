// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Laboratorio03/Laboratorio03GameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLaboratorio03GameMode() {}
// Cross Module References
	LABORATORIO03_API UClass* Z_Construct_UClass_ALaboratorio03GameMode_NoRegister();
	LABORATORIO03_API UClass* Z_Construct_UClass_ALaboratorio03GameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_Laboratorio03();
// End Cross Module References
	void ALaboratorio03GameMode::StaticRegisterNativesALaboratorio03GameMode()
	{
	}
	UClass* Z_Construct_UClass_ALaboratorio03GameMode_NoRegister()
	{
		return ALaboratorio03GameMode::StaticClass();
	}
	struct Z_Construct_UClass_ALaboratorio03GameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALaboratorio03GameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Laboratorio03,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALaboratorio03GameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "Laboratorio03GameMode.h" },
		{ "ModuleRelativePath", "Laboratorio03GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALaboratorio03GameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALaboratorio03GameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ALaboratorio03GameMode_Statics::ClassParams = {
		&ALaboratorio03GameMode::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_ALaboratorio03GameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALaboratorio03GameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALaboratorio03GameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ALaboratorio03GameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ALaboratorio03GameMode, 1386764825);
	template<> LABORATORIO03_API UClass* StaticClass<ALaboratorio03GameMode>()
	{
		return ALaboratorio03GameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ALaboratorio03GameMode(Z_Construct_UClass_ALaboratorio03GameMode, &ALaboratorio03GameMode::StaticClass, TEXT("/Script/Laboratorio03"), TEXT("ALaboratorio03GameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALaboratorio03GameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
