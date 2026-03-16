// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Laboratorio03/NavesContent.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNavesContent() {}
// Cross Module References
	LABORATORIO03_API UClass* Z_Construct_UClass_ANavesContent_NoRegister();
	LABORATORIO03_API UClass* Z_Construct_UClass_ANavesContent();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_Laboratorio03();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(ANavesContent::execTerminarFormacionYRetornar)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->TerminarFormacionYRetornar();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANavesContent::execIniciarFormacionFrentePawn)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->IniciarFormacionFrentePawn();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANavesContent::execDestruirTodasLasNaves)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DestruirTodasLasNaves();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANavesContent::execCrearTodasLasNaves)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CrearTodasLasNaves();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ANavesContent::execAgregarNave)
	{
		P_GET_OBJECT(AActor,Z_Param_NuevaNave);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AgregarNave(Z_Param_NuevaNave);
		P_NATIVE_END;
	}
	void ANavesContent::StaticRegisterNativesANavesContent()
	{
		UClass* Class = ANavesContent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AgregarNave", &ANavesContent::execAgregarNave },
			{ "CrearTodasLasNaves", &ANavesContent::execCrearTodasLasNaves },
			{ "DestruirTodasLasNaves", &ANavesContent::execDestruirTodasLasNaves },
			{ "IniciarFormacionFrentePawn", &ANavesContent::execIniciarFormacionFrentePawn },
			{ "TerminarFormacionYRetornar", &ANavesContent::execTerminarFormacionYRetornar },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ANavesContent_AgregarNave_Statics
	{
		struct NavesContent_eventAgregarNave_Parms
		{
			AActor* NuevaNave;
		};
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_NuevaNave;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::NewProp_NuevaNave = { "NuevaNave", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(NavesContent_eventAgregarNave_Parms, NuevaNave), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::NewProp_NuevaNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::Function_MetaDataParams[] = {
		{ "Category", "Naves" },
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANavesContent, nullptr, "AgregarNave", nullptr, nullptr, sizeof(NavesContent_eventAgregarNave_Parms), Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ANavesContent_AgregarNave()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_ANavesContent_AgregarNave_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves_Statics::Function_MetaDataParams[] = {
		{ "Category", "Naves" },
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANavesContent, nullptr, "CrearTodasLasNaves", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANavesContent, nullptr, "DestruirTodasLasNaves", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANavesContent, nullptr, "IniciarFormacionFrentePawn", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar_Statics
	{
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ANavesContent, nullptr, "TerminarFormacionYRetornar", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_ANavesContent_NoRegister()
	{
		return ANavesContent::StaticClass();
	}
	struct Z_Construct_UClass_ANavesContent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_Naves_Inner;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Naves_MetaData[];
#endif
		static const UE4CodeGen_Private::FArrayPropertyParams NewProp_Naves;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MaxNaves_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_MaxNaves;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_TiempoFormacion_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_TiempoFormacion;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bEnFormacion_MetaData[];
#endif
		static void NewProp_bEnFormacion_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bEnFormacion;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANavesContent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Laboratorio03,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ANavesContent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ANavesContent_AgregarNave, "AgregarNave" }, // 3176651501
		{ &Z_Construct_UFunction_ANavesContent_CrearTodasLasNaves, "CrearTodasLasNaves" }, // 2062425309
		{ &Z_Construct_UFunction_ANavesContent_DestruirTodasLasNaves, "DestruirTodasLasNaves" }, // 330592554
		{ &Z_Construct_UFunction_ANavesContent_IniciarFormacionFrentePawn, "IniciarFormacionFrentePawn" }, // 1222736589
		{ &Z_Construct_UFunction_ANavesContent_TerminarFormacionYRetornar, "TerminarFormacionYRetornar" }, // 2184112189
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesContent_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "NavesContent.h" },
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves_Inner = { "Naves", nullptr, (EPropertyFlags)0x0000000000020000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves_MetaData[] = {
		{ "Category", "Naves" },
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves = { "Naves", nullptr, (EPropertyFlags)0x0010000000020015, UE4CodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ANavesContent, Naves), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesContent_Statics::NewProp_MaxNaves_MetaData[] = {
		{ "Category", "Naves" },
		{ "Comment", "// L?mite de naves\n" },
		{ "ModuleRelativePath", "NavesContent.h" },
		{ "ToolTip", "L?mite de naves" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_ANavesContent_Statics::NewProp_MaxNaves = { "MaxNaves", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ANavesContent, MaxNaves), METADATA_PARAMS(Z_Construct_UClass_ANavesContent_Statics::NewProp_MaxNaves_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesContent_Statics::NewProp_MaxNaves_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesContent_Statics::NewProp_TiempoFormacion_MetaData[] = {
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ANavesContent_Statics::NewProp_TiempoFormacion = { "TiempoFormacion", nullptr, (EPropertyFlags)0x0020080000000000, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ANavesContent, TiempoFormacion), METADATA_PARAMS(Z_Construct_UClass_ANavesContent_Statics::NewProp_TiempoFormacion_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesContent_Statics::NewProp_TiempoFormacion_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion_MetaData[] = {
		{ "ModuleRelativePath", "NavesContent.h" },
	};
#endif
	void Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion_SetBit(void* Obj)
	{
		((ANavesContent*)Obj)->bEnFormacion = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion = { "bEnFormacion", nullptr, (EPropertyFlags)0x0020080000000000, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(ANavesContent), &Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion_SetBit, METADATA_PARAMS(Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ANavesContent_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves_Inner,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANavesContent_Statics::NewProp_Naves,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANavesContent_Statics::NewProp_MaxNaves,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANavesContent_Statics::NewProp_TiempoFormacion,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANavesContent_Statics::NewProp_bEnFormacion,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANavesContent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANavesContent>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANavesContent_Statics::ClassParams = {
		&ANavesContent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ANavesContent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ANavesContent_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ANavesContent_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesContent_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANavesContent()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANavesContent_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANavesContent, 4285480668);
	template<> LABORATORIO03_API UClass* StaticClass<ANavesContent>()
	{
		return ANavesContent::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANavesContent(Z_Construct_UClass_ANavesContent, &ANavesContent::StaticClass, TEXT("/Script/Laboratorio03"), TEXT("ANavesContent"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANavesContent);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
