// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Laboratorio03/Laboratorio03HUD.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLaboratorio03HUD() {}
// Cross Module References
	LABORATORIO03_API UClass* Z_Construct_UClass_ALaboratorio03HUD_NoRegister();
	LABORATORIO03_API UClass* Z_Construct_UClass_ALaboratorio03HUD();
	ENGINE_API UClass* Z_Construct_UClass_AHUD();
	UPackage* Z_Construct_UPackage__Script_Laboratorio03();
// End Cross Module References
	void ALaboratorio03HUD::StaticRegisterNativesALaboratorio03HUD()
	{
	}
	UClass* Z_Construct_UClass_ALaboratorio03HUD_NoRegister()
	{
		return ALaboratorio03HUD::StaticClass();
	}
	struct Z_Construct_UClass_ALaboratorio03HUD_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALaboratorio03HUD_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AHUD,
		(UObject* (*)())Z_Construct_UPackage__Script_Laboratorio03,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALaboratorio03HUD_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "Laboratorio03HUD.h" },
		{ "ModuleRelativePath", "Laboratorio03HUD.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALaboratorio03HUD_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALaboratorio03HUD>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ALaboratorio03HUD_Statics::ClassParams = {
		&ALaboratorio03HUD::StaticClass,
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
		0x008002ACu,
		METADATA_PARAMS(Z_Construct_UClass_ALaboratorio03HUD_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALaboratorio03HUD_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALaboratorio03HUD()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ALaboratorio03HUD_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ALaboratorio03HUD, 3682564286);
	template<> LABORATORIO03_API UClass* StaticClass<ALaboratorio03HUD>()
	{
		return ALaboratorio03HUD::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ALaboratorio03HUD(Z_Construct_UClass_ALaboratorio03HUD, &ALaboratorio03HUD::StaticClass, TEXT("/Script/Laboratorio03"), TEXT("ALaboratorio03HUD"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALaboratorio03HUD);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
