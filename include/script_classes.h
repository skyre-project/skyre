// script_classes.h -- the classes of the game that scripts can hold, each with its form type and the functions that get an object of it
// from a script variable (BSScript::TypeTraits<T*>::ExtractFromVariable) and from the stack frame of a call (...::GetFromStackFrame).
// 0 = the original has no such function of its own: its callers contain the code. Names src: LE_MAP, COMMONLIB.
#pragma once
#pragma warning(disable : 4190)  // a C function that returns a class: the originals are no C functions
#include "types/_enums.h"
#include "script_native.h"

// The aliases and the magic effects are no forms, but scripts address them the same way.
namespace script {
enum : unsigned { kAliasType = 0x8b, kReferenceAliasType = 0x8c, kLocationAliasType = 0x8d, kActiveEffectType = 0x8e };
}

#define SKD_SCRIPT_CLASS(T, number)                                                          \
    struct T;                                                                                \
    template <> struct script::Class<T> {                                                    \
        enum : unsigned { kType = number };                                                  \
    };
#define SKD_SCRIPT_FROM_VARIABLE(T, va)                                                      \
    extern "C" T* SKD_BY_ADDRESS(va)(const script::Variable*, script::VirtualMachine*) throw(...); \
    template <> struct script::FromVariable<T> {                                             \
        static __forceinline T* Get(const script::Variable* variable, script::VirtualMachine* vm) { return SKD_BY_ADDRESS(va)(variable, vm); } \
    };
#define SKD_SCRIPT_FROM_FRAME(T, va)                                                         \
    extern "C" T* SKD_BY_ADDRESS(va)(const BSScript__StackFrame*, unsigned, unsigned, script::VirtualMachine*) throw(...); \
    template <> struct script::FromFrame<T> {                                                \
        static __forceinline T* Get(const script::Frame& frame, unsigned index) { return SKD_BY_ADDRESS(va)(frame.frame, index, frame.page, frame.vm); } \
    };

// for a function that takes a T& : the object from the stack frame, read through its address
#define SKD_SCRIPT_REFERENCE(T, va)                                                          \
    extern "C" T* SKD_BY_ADDRESS(va)(const BSScript__StackFrame*, unsigned, unsigned, script::VirtualMachine*) throw(...); \
    template <> struct script::Passed<T&> { typedef T* Type; };                              \
    template <> struct script::Argument<T&> {                                                \
        static __forceinline T* From(const script::Frame& frame, unsigned index) { return SKD_BY_ADDRESS(va)(frame.frame, index, frame.page, frame.vm); } \
    };
#define SKD_SCRIPT_TO_VARIABLE(T, va)                                                        \
    extern "C" script::Variable SKD_BY_ADDRESS(va)(T*, script::VirtualMachine*) throw(...);  \
    template <> struct script::Returned<script::Created<T, 0x##va>> {                        \
        typedef T* Type;                                                                     \
        static __forceinline script::Variable Pack(T* value, script::VirtualMachine* vm) { return SKD_BY_ADDRESS(va)(value, vm); } \
        static __forceinline void Store(script::Variable* result, T* value, script::VirtualMachine* vm) { \
            script::Variable packed = SKD_BY_ADDRESS(va)(value, vm);                         \
            *result = packed;                                                                \
        }                                                                                    \
    };

SKD_SCRIPT_CLASS(ActiveEffect, script::kActiveEffectType)
SKD_SCRIPT_CLASS(Actor, FormType::kActorCharacter)
SKD_SCRIPT_CLASS(AlchemyItem, FormType::kAlchemyItem)
SKD_SCRIPT_CLASS(BGSAssociationType, FormType::kAssociationType)
SKD_SCRIPT_CLASS(BGSBaseAlias, script::kAliasType)
SKD_SCRIPT_CLASS(BGSEncounterZone, FormType::kEncounterZone)
SKD_SCRIPT_CLASS(BGSImpactDataSet, FormType::kImpactDataSet)
SKD_SCRIPT_CLASS(BGSKeyword, FormType::kKeyword)
SKD_SCRIPT_CLASS(BGSListForm, FormType::kFormList)
SKD_SCRIPT_CLASS(BGSLocAlias, script::kLocationAliasType)
SKD_SCRIPT_CLASS(BGSLocation, FormType::kLocation)
SKD_SCRIPT_CLASS(BGSLocationRefType, FormType::kLocationRefType)
SKD_SCRIPT_CLASS(BGSMessage, FormType::kMessage)
SKD_SCRIPT_CLASS(BGSMusicType, FormType::kMusicType)
SKD_SCRIPT_CLASS(BGSOutfit, FormType::kOutfit)
SKD_SCRIPT_CLASS(BGSPerk, FormType::kPerk)
SKD_SCRIPT_CLASS(BGSProjectile, FormType::kProjectile)
SKD_SCRIPT_CLASS(BGSRefAlias, script::kReferenceAliasType)
SKD_SCRIPT_CLASS(BGSReferenceEffect, FormType::kReferenceEffect)
SKD_SCRIPT_CLASS(BGSScene, FormType::kScene)
SKD_SCRIPT_CLASS(BGSShaderParticleGeometryData, FormType::kShaderParticleGeometryData)
SKD_SCRIPT_CLASS(BGSSoundCategory, FormType::kSoundCategory)
SKD_SCRIPT_CLASS(BGSTextureSet, FormType::kTextureSet)
SKD_SCRIPT_CLASS(BGSVoiceType, FormType::kVoiceType)
SKD_SCRIPT_CLASS(EffectSetting, FormType::kMagicEffect)
SKD_SCRIPT_CLASS(EnchantmentItem, FormType::kEnchantment)
SKD_SCRIPT_CLASS(IngredientItem, FormType::kIngredient)
SKD_SCRIPT_CLASS(ScrollItem, FormType::kScroll)
SKD_SCRIPT_CLASS(SpellItem, FormType::kSpell)
SKD_SCRIPT_CLASS(TESAmmo, FormType::kAmmo)
SKD_SCRIPT_CLASS(TESClass, FormType::kClass)
SKD_SCRIPT_CLASS(TESEffectShader, FormType::kEffectShader)
SKD_SCRIPT_CLASS(TESFaction, FormType::kFaction)
SKD_SCRIPT_CLASS(TESForm, FormType::kNone)
SKD_SCRIPT_CLASS(TESGlobal, FormType::kGlobal)
SKD_SCRIPT_CLASS(TESIdleForm, FormType::kIdle)
SKD_SCRIPT_CLASS(TESImageSpaceModifier, FormType::kImageAdapter)
SKD_SCRIPT_CLASS(TESKey, FormType::kKeyMaster)
SKD_SCRIPT_CLASS(TESLevCharacter, FormType::kLeveledNPC)
SKD_SCRIPT_CLASS(TESLevItem, FormType::kLeveledItem)
SKD_SCRIPT_CLASS(TESLevSpell, FormType::kLeveledSpell)
SKD_SCRIPT_CLASS(TESNPC, FormType::kNPC)
SKD_SCRIPT_CLASS(TESObjectARMO, FormType::kArmor)
SKD_SCRIPT_CLASS(TESObjectCELL, FormType::kCell)
SKD_SCRIPT_CLASS(TESObjectLIGH, FormType::kLight)
SKD_SCRIPT_CLASS(TESObjectREFR, FormType::kReference)
SKD_SCRIPT_CLASS(TESObjectWEAP, FormType::kWeapon)
SKD_SCRIPT_CLASS(TESPackage, FormType::kPackage)
SKD_SCRIPT_CLASS(TESQuest, FormType::kQuest)
SKD_SCRIPT_CLASS(TESRace, FormType::kRace)
SKD_SCRIPT_CLASS(TESShout, FormType::kShout)
SKD_SCRIPT_CLASS(TESSound, FormType::kSound)
SKD_SCRIPT_CLASS(TESTopic, FormType::kDialogue)
SKD_SCRIPT_CLASS(TESTopicInfo, FormType::kInfo)
SKD_SCRIPT_CLASS(TESWeather, FormType::kWeather)
SKD_SCRIPT_CLASS(TESWordOfPower, FormType::kWordOfPower)
SKD_SCRIPT_CLASS(TESWorldSpace, FormType::kWorldSpace)

SKD_SCRIPT_FROM_VARIABLE(ActiveEffect, 1409fdef0)
SKD_SCRIPT_FROM_VARIABLE(Actor, 140a0d920)
SKD_SCRIPT_FROM_VARIABLE(BGSBaseAlias, 140a15560)
SKD_SCRIPT_FROM_VARIABLE(BGSKeyword, 140a164e0)
SKD_SCRIPT_FROM_VARIABLE(BGSListForm, 140a2ffd0)
SKD_SCRIPT_FROM_VARIABLE(BGSLocAlias, 140a17330)
SKD_SCRIPT_FROM_VARIABLE(BGSLocation, 140a187e0)
SKD_SCRIPT_FROM_VARIABLE(BGSMessage, 140a1a660)
SKD_SCRIPT_FROM_VARIABLE(BGSRefAlias, 140a1c150)
SKD_SCRIPT_FROM_VARIABLE(BGSReferenceEffect, 140a1cd20)
SKD_SCRIPT_FROM_VARIABLE(BGSScene, 140a1da80)
SKD_SCRIPT_FROM_VARIABLE(BGSSoundCategory, 140a1eac0)
SKD_SCRIPT_FROM_VARIABLE(IngredientItem, 140a2efd0)
SKD_SCRIPT_FROM_VARIABLE(SpellItem, 140a339a0)
SKD_SCRIPT_FROM_VARIABLE(TESEffectShader, 140a343c0)
SKD_SCRIPT_FROM_VARIABLE(TESFaction, 140a365d0)
SKD_SCRIPT_FROM_VARIABLE(TESForm, 140a391c0)
SKD_SCRIPT_FROM_VARIABLE(TESGlobal, 140a3a190)
SKD_SCRIPT_FROM_VARIABLE(TESImageSpaceModifier, 140a3aad0)
SKD_SCRIPT_FROM_VARIABLE(TESLevCharacter, 140a3b460)
SKD_SCRIPT_FROM_VARIABLE(TESLevItem, 140a3bd00)
SKD_SCRIPT_FROM_VARIABLE(TESLevSpell, 140a3c5f0)
SKD_SCRIPT_FROM_VARIABLE(TESNPC, 140a3e170)
SKD_SCRIPT_FROM_VARIABLE(TESObjectCELL, 140a3ffc0)
SKD_SCRIPT_FROM_VARIABLE(TESObjectREFR, 140a56b20)
SKD_SCRIPT_FROM_VARIABLE(TESPackage, 140a5f170)
SKD_SCRIPT_FROM_VARIABLE(TESQuest, 140a61710)
SKD_SCRIPT_FROM_VARIABLE(TESSound, 140a62f30)
SKD_SCRIPT_FROM_VARIABLE(TESWeather, 140a648d0)

SKD_SCRIPT_FROM_FRAME(Actor, 140a56da0)
SKD_SCRIPT_FROM_FRAME(BGSKeyword, 140a188c0)
SKD_SCRIPT_FROM_FRAME(BGSLocation, 140a165c0)
SKD_SCRIPT_FROM_FRAME(BGSLocationRefType, 140a189c0)
SKD_SCRIPT_FROM_FRAME(BGSPerk, 140a0dbe0)
SKD_SCRIPT_FROM_FRAME(SpellItem, 140a0dce0)
SKD_SCRIPT_FROM_FRAME(TESFaction, 140a0dde0)
SKD_SCRIPT_FROM_FRAME(TESForm, 140a0dee0)
SKD_SCRIPT_FROM_FRAME(TESIdleForm, 140a0dfd0)
SKD_SCRIPT_FROM_FRAME(TESNPC, 140a56ea0)
SKD_SCRIPT_FROM_FRAME(TESObjectREFR, 1409fdfd0)
SKD_SCRIPT_FROM_FRAME(TESShout, 140a0e0d0)
SKD_SCRIPT_FROM_FRAME(TESWordOfPower, 140a2aef0)

SKD_SCRIPT_TO_VARIABLE(Actor, 1409e88d0)
SKD_SCRIPT_TO_VARIABLE(Actor, 1409fd560)
SKD_SCRIPT_TO_VARIABLE(Actor, 140a09560)
SKD_SCRIPT_TO_VARIABLE(Actor, 140a28f20)
SKD_SCRIPT_TO_VARIABLE(Actor, 140a51da0)
SKD_SCRIPT_TO_VARIABLE(BGSBaseAlias, 140a611a0)
SKD_SCRIPT_TO_VARIABLE(BGSListForm, 140a3d660)
SKD_SCRIPT_TO_VARIABLE(BGSKeyword, 1409d1c20)
SKD_SCRIPT_TO_VARIABLE(BGSLocation, 1409d1ed0)
SKD_SCRIPT_TO_VARIABLE(BGSLocation, 1409e8b80)
SKD_SCRIPT_TO_VARIABLE(BGSLocation, 140a16fc0)
SKD_SCRIPT_TO_VARIABLE(BGSLocation, 140a52050)
SKD_SCRIPT_TO_VARIABLE(BGSProjectile, 1409e8e30)
SKD_SCRIPT_TO_VARIABLE(BGSRefAlias, 1409e90e0)
SKD_SCRIPT_TO_VARIABLE(BGSScene, 140a52300)
SKD_SCRIPT_TO_VARIABLE(BGSVoiceType, 140a525b0)
SKD_SCRIPT_TO_VARIABLE(EffectSetting, 1409e9390)
SKD_SCRIPT_TO_VARIABLE(EffectSetting, 1409fd810)
SKD_SCRIPT_TO_VARIABLE(SpellItem, 1409e9640)
SKD_SCRIPT_TO_VARIABLE(SpellItem, 140a09810)
SKD_SCRIPT_TO_VARIABLE(TESAmmo, 1409e98f0)
SKD_SCRIPT_TO_VARIABLE(TESClass, 140a3d910)
SKD_SCRIPT_TO_VARIABLE(TESFaction, 140a09ac0)
SKD_SCRIPT_TO_VARIABLE(TESFaction, 140a3f780)
SKD_SCRIPT_TO_VARIABLE(TESFaction, 140a52860)
SKD_SCRIPT_TO_VARIABLE(TESForm, 1409d2180)
SKD_SCRIPT_TO_VARIABLE(TESForm, 1409e9ba0)
SKD_SCRIPT_TO_VARIABLE(TESForm, 140a291d0)
SKD_SCRIPT_TO_VARIABLE(TESForm, 140a2fba0)
SKD_SCRIPT_TO_VARIABLE(TESForm, 140a52b10)
SKD_SCRIPT_TO_VARIABLE(TESKey, 140a52dc0)
SKD_SCRIPT_TO_VARIABLE(TESNPC, 140a09d70)
SKD_SCRIPT_TO_VARIABLE(TESNPC, 140a3fa30)
SKD_SCRIPT_TO_VARIABLE(TESNPC, 140a53070)
SKD_SCRIPT_TO_VARIABLE(TESObjectARMO, 140a0a020)
SKD_SCRIPT_TO_VARIABLE(TESObjectCELL, 140a53320)
SKD_SCRIPT_TO_VARIABLE(TESObjectREFR, 1409d2430)
SKD_SCRIPT_TO_VARIABLE(TESObjectREFR, 1409e9e50)
SKD_SCRIPT_TO_VARIABLE(TESObjectREFR, 140a0a2d0)
SKD_SCRIPT_TO_VARIABLE(TESObjectREFR, 140a1bc70)
SKD_SCRIPT_TO_VARIABLE(TESObjectREFR, 140a29480)
SKD_SCRIPT_TO_VARIABLE(TESObjectREFR, 140a535d0)
SKD_SCRIPT_TO_VARIABLE(TESObjectWEAP, 1409ea100)
SKD_SCRIPT_TO_VARIABLE(TESObjectWEAP, 140a0a580)
SKD_SCRIPT_TO_VARIABLE(TESPackage, 1409ea3b0)
SKD_SCRIPT_TO_VARIABLE(TESPackage, 140a0a830)
SKD_SCRIPT_TO_VARIABLE(TESPackage, 140a5ebd0)
SKD_SCRIPT_TO_VARIABLE(TESQuest, 140a14fd0)
SKD_SCRIPT_TO_VARIABLE(TESQuest, 140a1d6d0)
SKD_SCRIPT_TO_VARIABLE(TESQuest, 140a5ee40)
SKD_SCRIPT_TO_VARIABLE(TESQuest, 140a63920)
SKD_SCRIPT_TO_VARIABLE(TESRace, 140a0aae0)
SKD_SCRIPT_TO_VARIABLE(TESRace, 140a3dbc0)
SKD_SCRIPT_TO_VARIABLE(TESShout, 140a0ad90)
SKD_SCRIPT_TO_VARIABLE(TESWeather, 140a644a0)
SKD_SCRIPT_TO_VARIABLE(TESWorldSpace, 140a53880)

SKD_SCRIPT_REFERENCE(SpellItem, 140a0da00)
