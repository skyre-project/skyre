// papyrus_natives.h -- tables of the engine functions that Papyrus scripts can call, and the code that makes them known
// to the script machine. Each Bind...ToScript function fills in such a table for one script class.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "game_memory.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/_enums.h"

namespace papyrus {

typedef BSScript__IVirtualMachine VirtualMachine;
struct NativeFunction;

// The engine function behind a native. They all have different parameters, the tables only keep their addresses.
typedef void Handler();

// Writes the script class that belongs to one kind of form to `type`.
typedef uint64_t* ClassLookup(uint64_t* type, VirtualMachine* vm);

// Constructor of a NativeFunctionN<...> class that the compiler did not inline: it knows the types itself.
typedef void* FunctionConstructor(void* memory, const char* name, const char* className, Handler* handler, VirtualMachine** vm);

}  // namespace papyrus

extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* className, bool isStatic, unsigned int parameterCount);  // 1414aa0f0: NativeFunctionBase::NativeFunctionBase
extern "C" void BSScript_DecRefAndFree(void* scriptClass);  // 140a13500: releases a script class

extern "C" papyrus::ClassLookup
    BSScript_TypeTraits_TESForm_QTypeInfo,  // form
    BSScript_TypeTraits_BGSKeyword_QTypeInfo,  // keyword
    BSScript_TypeTraits_BGSLocationRefType_QTypeInfo,  // location reference type
    BSScript_TypeTraits_TESFaction_QTypeInfo,  // faction
    BSScript_TypeTraits_TESRace_QTypeInfo,  // race
    BSScript_TypeTraits_SpellItem_QTypeInfo,  // spell
    BSScript_TypeTraits_TESObjectARMO_const_QTypeInfo,  // armor
    BSScript_TypeTraits_TESNPC_QTypeInfo,  // actor base
    BSScript_TypeTraits_TESObjectREFR_QTypeInfo,  // reference
    BSScript_TypeTraits_Actor_QTypeInfo,  // actor
    BSScript_TypeTraits_TESIdleForm_QTypeInfo,  // idle
    BSScript_TypeTraits_BGSPerk_QTypeInfo,  // perk
    BSScript_TypeTraits_BGSLocation_QTypeInfo,  // location
    BSScript_TypeTraits_TESWordOfPower_QTypeInfo,  // word of power
    BSScript_TypeTraits_TESShout_QTypeInfo;  // shout

namespace papyrus {

// Type of a parameter or of the result: one of the simple types, or the script class of a kind of form.
struct Type {
    uint64_t simple;      // BSScript::TypeInfo::RawType
    ClassLookup* lookup;  // for forms: the function that looks up the class ...
    int formType;         // ... or the form type, where the compiler inlined that function

    constexpr bool IsNone() const { return simple == 0 && lookup == nullptr && formType == 0; }
};

constexpr Type kNone = {0, nullptr, 0};
constexpr Type kString = {2, nullptr, 0};
constexpr Type kInt = {3, nullptr, 0};
constexpr Type kUInt = {3, nullptr, 0};  // scripts only know signed numbers
constexpr Type kFloat = {4, nullptr, 0};
constexpr Type kBool = {5, nullptr, 0};

constexpr Type kForm = {0, BSScript_TypeTraits_TESForm_QTypeInfo, 0};
constexpr Type kKeyword = {0, BSScript_TypeTraits_BGSKeyword_QTypeInfo, 0};
constexpr Type kLocationRefType = {0, BSScript_TypeTraits_BGSLocationRefType_QTypeInfo, 0};
constexpr Type kFaction = {0, BSScript_TypeTraits_TESFaction_QTypeInfo, 0};
constexpr Type kRace = {0, BSScript_TypeTraits_TESRace_QTypeInfo, 0};
constexpr Type kSpell = {0, BSScript_TypeTraits_SpellItem_QTypeInfo, 0};
constexpr Type kArmor = {0, BSScript_TypeTraits_TESObjectARMO_const_QTypeInfo, 0};
constexpr Type kActorBase = {0, BSScript_TypeTraits_TESNPC_QTypeInfo, 0};
constexpr Type kReference = {0, BSScript_TypeTraits_TESObjectREFR_QTypeInfo, 0};
constexpr Type kActor = {0, BSScript_TypeTraits_Actor_QTypeInfo, 0};
constexpr Type kIdle = {0, BSScript_TypeTraits_TESIdleForm_QTypeInfo, 0};
constexpr Type kPerk = {0, BSScript_TypeTraits_BGSPerk_QTypeInfo, 0};
constexpr Type kLocation = {0, BSScript_TypeTraits_BGSLocation_QTypeInfo, 0};
constexpr Type kWordOfPower = {0, BSScript_TypeTraits_TESWordOfPower_QTypeInfo, 0};
constexpr Type kShout = {0, BSScript_TypeTraits_TESShout_QTypeInfo, 0};

constexpr Type kKey = {0, nullptr, FormType::kKeyMaster};
constexpr Type kMagicEffect = {0, nullptr, FormType::kMagicEffect};
constexpr Type kWeapon = {0, nullptr, FormType::kWeapon};
constexpr Type kCell = {0, nullptr, FormType::kCell};
constexpr Type kWorldSpace = {0, nullptr, FormType::kWorldSpace};
constexpr Type kQuest = {0, nullptr, FormType::kQuest};
constexpr Type kPackage = {0, nullptr, FormType::kPackage};
constexpr Type kImageSpaceModifier = {0, nullptr, FormType::kImageAdapter};
constexpr Type kFormList = {0, nullptr, FormType::kFormList};
constexpr Type kVoiceType = {0, nullptr, FormType::kVoiceType};
constexpr Type kEncounterZone = {0, nullptr, FormType::kEncounterZone};
constexpr Type kTopic = {0, nullptr, FormType::kDialogue};
constexpr Type kTextureSet = {0, nullptr, FormType::kTextureSet};
constexpr Type kOutfit = {0, nullptr, FormType::kOutfit};
constexpr Type kScene = {0, nullptr, FormType::kScene};
constexpr Type kAssociationType = {0, nullptr, FormType::kAssociationType};

// One of the engine's NativeFunctionN<class, result, parameters...> classes.
const unsigned int kMaxParameters = 12;
struct Signature {
    FunctionConstructor* constructor;  // where it is a function of its own; the rest is empty then
    const void* vtable;
    Type result;
    Type parameters[kMaxParameters];  // ends with an empty type
    // A latent function lets the script wait until the engine reports the result. Its class derives from a function class
    // whose result only tells whether the wait has begun.
    const void* latentVtable;
    Type latentResult;
};

template <typename... Parameters>
constexpr Signature Function(const void* vtable, Type result, Parameters... parameters) {
    return Signature{nullptr, vtable, result, {parameters...}, nullptr, kNone};
}
constexpr Signature Function(FunctionConstructor* constructor) {
    return Signature{constructor, nullptr, kNone, {}, nullptr, kNone};
}
constexpr Signature Latent(const Signature& base, const void* vtable, Type result) {
    Signature latent = base;
    latent.latentVtable = vtable;
    latent.latentResult = result;
    return latent;
}

struct Native {
    const char* name;
    Handler* handler;
    const Signature& signature;
    bool callableFromTasklets;  // scripts may call it outside the main thread's part of the frame
};
const bool kFromTasklets = true;

struct ParameterInfo {
    void* name;     // 00
    uint64_t type;  // 08
};

struct NativeFunction {  // BSScript::NF_util::NativeFunctionBase and the handler
    const void* vtable;                 // 00
    unsigned char unknown08[0x20];
    uint64_t resultType;                // 28
    ParameterInfo* parameters;          // 30
    unsigned char unknown38[0xA];
    bool isLatent;                      // 42
    unsigned char unknown43[0xD];
    Handler* handler;                   // 50
};
static_assert(offsetof(NativeFunction, resultType) == 0x28, "NativeFunction layout");
static_assert(offsetof(NativeFunction, parameters) == 0x30, "NativeFunction layout");
static_assert(offsetof(NativeFunction, isLatent) == 0x42, "NativeFunction layout");
static_assert(offsetof(NativeFunction, handler) == 0x50, "NativeFunction layout");
static_assert(sizeof(NativeFunction) == 0x58, "NativeFunction layout");

// The number the script machine uses for a type: that of a simple type, or the address of the script class.
__forceinline uint64_t TypeId(const Type& type, VirtualMachine* vm) {
    uint64_t id;
    if (type.lookup)
        return *type.lookup(&id, vm);
    if (type.formType == 0)
        return type.simple;

    const uint64_t kUnknownClass = 1;
    void* scriptClass = nullptr;
    bool found = vm->GetScriptObjectType2(type.formType, &scriptClass);
    id = found && scriptClass ? (uint64_t)scriptClass : kUnknownClass;
    BSScript_DecRefAndFree(scriptClass);
    return id;
}

__forceinline NativeFunction* CreateFunction(const Native& native, const char* className, bool isStatic, VirtualMachine** vm) {
    NativeFunction* function = (NativeFunction*)game::Allocate(sizeof(NativeFunction));
    if (!function)
        return nullptr;

    const Signature& signature = native.signature;
    if (signature.constructor) {
        signature.constructor(function, native.name, className, native.handler, vm);
    } else {
        unsigned int parameterCount = 0;
        while (!signature.parameters[parameterCount].IsNone())
            ++parameterCount;
        BSScript_NF_util_NativeFunctionBase_ctor(function, native.name, className, isStatic, parameterCount);
        function->vtable = signature.vtable;
        function->handler = native.handler;
        game::AllocationTag tag(0x14);
        function->resultType = TypeId(signature.result, *vm);
        for (unsigned int i = 0; i < parameterCount; ++i)
            function->parameters[i].type = TypeId(signature.parameters[i], *vm);
    }
    if (signature.latentVtable) {
        function->vtable = signature.latentVtable;
        function->resultType = TypeId(signature.latentResult, *vm);
        function->isLatent = true;
    }
    return function;
}

// Makes all functions of a table known as functions of the script class. The functions of a class without objects, such
// as Game, are static. The caller has to set the allocation tag.
template <size_t N>
__forceinline void BindNatives(VirtualMachine** vm, const char* className, bool isStatic, const Native (&natives)[N]) {
    for (const Native& native : natives) {
        (*vm)->BindNativeMethod(CreateFunction(native, className, isStatic, vm));
        if (native.callableFromTasklets)
            (*vm)->SetCallableFromTasklets2(className, native.name, true);
    }
}

const unsigned int kBindingTag = 0x19;  // the allocation tag of all Bind...ToScript functions

}  // namespace papyrus
