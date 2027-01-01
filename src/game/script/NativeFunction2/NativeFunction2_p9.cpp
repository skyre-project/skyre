// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/TESEffectShader.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
namespace {
struct Variant_140a34600 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a34600(unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
        InitFrom(src);
    }
    __forceinline void InitFrom(unsigned long long* src);
    __forceinline ~Variant_140a34600();
};
}
namespace {
__forceinline void Variant_140a34600::InitFrom(unsigned long long* src) {
    BSScript_Variable_Assign(&type, src);
}

__forceinline Variant_140a34600::~Variant_140a34600() {
    BSScript_Variable_Cleanup((Variant*)this);
}

}
namespace {
struct Variant_140a5a140 {
    unsigned long long d[2];
    __forceinline Variant_140a5a140(unsigned long long* src);
    __forceinline ~Variant_140a5a140();
};
}
namespace {
__forceinline Variant_140a5a140::Variant_140a5a140(unsigned long long* src) {
    d[0] = 0;
    *(unsigned*)&d[0] = 0;
    d[1] = 0;
    BSScript_Variable_Assign(d, src);
}

__forceinline Variant_140a5a140::~Variant_140a5a140() {
    BSScript_Variable_Cleanup((Variant*)this);
}

}

// sub_140a0ceb0  name: BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0ceb0: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flag bit 0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_StringFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ceb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d1b0  name: BSScript::NativeFunction2<Actor,bool,TESObjectREFR * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,TESObjectREFR * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESObjectREFRFloat_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d1b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a10fe0  name: BSScript::NativeFunction2<Actor,void,BSFixedString const &,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_Actor_StringFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a10fe0);
    return script::MarshallAndDispatch<Actor, void, const BSFixedString&, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a121f0  name: BSScript::NativeFunction2<Actor,bool,TESObjectREFR *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_TESObjectREFRFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a121f0);
    return script::MarshallAndDispatch<Actor, bool, TESObjectREFR*, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a18760  name: BSScript::NativeFunction2<BGSLocation,void,BGSKeyword * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,void,BGSKeyword * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18760: scalar deleting destructor thunk (base dtor, optional sized free, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_BGSLocation_BGSKeywordFloat(unsigned int flags) {
    SKD_FN(140a18760);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a19150  name: BSScript::NativeFunction2<BGSLocation,void,BGSKeyword *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_BGSLocation_BGSKeywordFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a19150);
    return script::MarshallAndDispatch<BGSLocation, script::InlineNone, BGSKeyword*, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a930  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a930: scalar deleting destructor wrapper (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2a930);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor runs
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2cd00  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Global_StringFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2cd00);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a34380  name: BSScript::NativeFunction2<TESEffectShader,void,TESObjectREFR * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESEffectShader,void,TESObjectREFR * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized free of 0x58-byte object when flag bit0 set; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a34380);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a34600  name: BSScript::NativeFunction2<TESEffectShader,void,TESObjectREFR *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESEffectShader_TESObjectREFRFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a34600);
    return script::MarshallAndDispatch<TESEffectShader, script::InlineNone, TESObjectREFR*, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3aa90  name: BSScript::NativeFunction2<TESImageSpaceModifier,void,TESImageSpaceModifier * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESImageSpaceModifier,void,TESImageSpaceModifier * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3aa90: scalar deleting dtor wrapper (base dtor, then conditional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_TESImageSpaceModifier(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a3aa90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (scalar deleting dtor)
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3aeb0  name: BSScript::NativeFunction2<TESImageSpaceModifier,void,TESImageSpaceModifier *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESImageSpaceModifier_TESImageSpaceModifierFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3aeb0);
    return script::MarshallAndDispatch<TESImageSpaceModifier, script::InlineNone, script::InlineFrame<TESImageSpaceModifier*>, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55710  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringFloat(unsigned int flags) {
    SKD_FN(140a55710);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55810  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor *,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55810: scalar deleting dtor thunk (base dtor, then optional free of 0x58-byte object)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_ActorFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55810);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor runs
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a59b80  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59b80);
    return script::MarshallAndDispatch<TESObjectREFR, void, const BSFixedString&, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5a140  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_ActorFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5a140);
    return script::MarshallAndDispatch<TESObjectREFR, void, Actor*, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
