// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
#include "script_classes.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__StackFrame.h"
#include "types/TESFaction.h"
#include "types/SpellItem.h"
#include "types/BGSReferenceEffect.h"
#include "types/Actor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction3.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include <string.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant {
    unsigned long long w[3];
};
namespace {
struct VGuard {
    Variant v;
    ~VGuard() { sub_141491a00_(&v); }
    static void sub_141491a00_(Variant* p);
};
}
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
namespace {
void VGuard::sub_141491a00_(Variant* p) { BSScript_Variable_Cleanup(p); }
}

// sub_140a0d1f0  name: BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// Conditional sized release: init-call on this, then sized free (0x58) if flag bit 0 set; returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Actor_TESFormBoolBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d1f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after init
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1cce0  name: BSScript::NativeFunction3<BGSReferenceEffect,void,TESObjectREFR * __ptr64,float,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BGSReferenceEffect,void,TESObjectREFR * __ptr64,float,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1cce0: scalar deleting destructor (base dtor, optional sized delete of 0x58-byte object, returns this)
NativeFunction3* NativeFunction3::DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a1cce0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)  // bit 0 requests the sized delete
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1cf60  name: BSScript::NativeFunction3<BGSReferenceEffect,void,TESObjectREFR *,float,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction3::MarshallAndDispatch_BGSReferenceEffect_TESObjectREFRFloatTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a1cf60);
    return script::MarshallAndDispatch<BGSReferenceEffect, script::InlineNone, TESObjectREFR*, float, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a21770  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeFunction3* NativeFunction3::DeletingDtor_Global_StringStringUInt_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a21770);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22430  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,bool,BSFixedString const &,BSFixedString const &,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_Global_StringStringUInt_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a22430);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, const BSFixedString&, const BSFixedString&, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a9b0  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,TESObjectREFR * __ptr64,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a9b0: scalar deleting dtor (base dtor, then sized free of 0x58 bytes if flags&1); returns this
NativeFunction3* NativeFunction3::DeletingDtor_Global_TESObjectREFRFloatFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a2a9b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a2d100  name: BSScript::NativeFunction3<BSScript::StaticFunctionTag,void,TESObjectREFR *,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction3::MarshallAndDispatch_Global_TESObjectREFRFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2d100);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, TESObjectREFR*, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a338e0  name: BSScript::NativeFunction3<SpellItem,bool,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<SpellItem,bool,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a338e0: scalar deleting destructor (base dtor, optional sized delete of 0x58 bytes), returns this
NativeFunction3* NativeFunction3::DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a338e0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (sized delete, 0x58 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33d40  name: BSScript::NativeFunction3<SpellItem,bool,TESObjectREFR *,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_SpellItem_TESObjectREFRActorTESObjectREFR_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a33d40);
    return script::MarshallAndDispatch<SpellItem, script::Late<bool>, TESObjectREFR*, script::Inline<Actor*>, TESObjectREFR*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a36550  name: BSScript::NativeFunction3<TESFaction,void,TESFaction * __ptr64,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESFaction,void,TESFaction * __ptr64,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36550: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction3* NativeFunction3::DeletingDtor_TESFaction(unsigned int flag) {
    SKD_FN(140a36550);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a374a0  name: BSScript::NativeFunction3<TESFaction,void,TESFaction *,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction3::MarshallAndDispatch_TESFaction_TESFactionBoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a374a0);
    return script::MarshallAndDispatch<TESFaction, void, script::InlineFrame<TESFaction*>, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3bcc0  name: BSScript::NativeFunction3<TESLevItem,void,TESForm * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESLevItem,void,TESForm * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3bcc0: scalar deleting destructor (base dtor, then free with size 0x58 if flag bit 0 set); returns this
NativeFunction3* NativeFunction3::DeletingDtor_TESLevItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a3bcc0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the object (sizeof 0x58)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3bf40  name: BSScript::NativeFunction3<TESLevItem,void,TESForm *,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_TESLevItem_TESFormUIntUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3bf40);
    return script::MarshallAndDispatch<TESLevItem, script::InlineNone, script::Inline<TESForm*>, unsigned, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a559d0  name: BSScript::NativeFunction3<TESObjectREFR,Actor *,TESNPC *,unsigned int,BGSEncounterZone *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a559d0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESNPCUIntBGSEncounterZone_ToActor(unsigned int flags) {
    SKD_FN(140a559d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55a10  name: BSScript::NativeFunction3<TESObjectREFR,void,TESObjectREFR *,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55a10: scalar deleting destructor thunk (base dtor, optional sized free of 0x58 bytes, returns this)
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESObjectREFRBoolBool(unsigned int flags /* src: GUESS (medium) (bit 0 = free the storage after the dtor) */) {
    SKD_FN(140a55a10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55a50  name: BSScript::NativeFunction3<TESObjectREFR,void,TESTopic *,Actor *,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, optional sized free (0x58), returns this.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESTopicActorBool(unsigned int flags) {
    SKD_FN(140a55a50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55a90  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55a90: calls sub_1414aa340(this); if (flag & 1) thunk(this, 0x58); returns this.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_StringTESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55a90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55ad0  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,bool,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const & __ptr64,bool,float>::`scalar deleting destructor', vtable sim 0.74)
long long NativeFunction3::DeletingDtor_TESObjectREFR_StringBoolFloat_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55ad0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return (long long)this;
}

// sub_140a55b50  name: BSScript::NativeFunction3<TESObjectREFR,bool,TESForm *,unsigned int,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55b50: init-style call on self; if (flag & 1) second call with size 0x58; returns self.
NativeFunction3* NativeFunction3::DeletingDtor_TESObjectREFR_TESFormUIntBool_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55b50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5ab00  name: BSScript::NativeFunction3<TESObjectREFR,Actor *,TESNPC *,unsigned int,BGSEncounterZone *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_TESObjectREFR_TESNPCUIntBGSEncounterZone_ToActor(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5ab00);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<Actor, 0x140a51da0>, TESNPC*, unsigned, script::Inline<BGSEncounterZone*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5ad20  name: BSScript::NativeFunction3<TESObjectREFR,void,TESObjectREFR *,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::Call(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5ad20);
    return script::MarshallAndDispatch<TESObjectREFR, void, script::InlineFrame<TESObjectREFR*>, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5b120  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_TESObjectREFR_StringTESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5b120);
    return script::MarshallAndDispatch<TESObjectREFR, bool, const BSFixedString&, script::InlineFrame<TESObjectREFR*>, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5b290  name: BSScript::NativeFunction3<TESObjectREFR,bool,BSFixedString const &,bool,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction3::MarshallAndDispatch_TESObjectREFR_StringBoolFloat_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5b290);
    return script::MarshallAndDispatch<TESObjectREFR, bool, const BSFixedString&, bool, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
