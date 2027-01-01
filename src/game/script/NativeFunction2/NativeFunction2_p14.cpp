// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
namespace {
struct Variant_140a11f90 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a11f90(bool b) {
        unsigned long long t = 0;
        *(unsigned*)&t = 5;  // variant type 5 = bool
        type = t;
        val = b ? 1 : 0;
    }
    __forceinline ~Variant_140a11f90();
};

}
namespace {
__forceinline Variant_140a11f90::~Variant_140a11f90() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}
// (table, addr): addr was missing
namespace {
struct Variant_140a66680 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a66680() : d0(0) {
        *(unsigned int*)&d0 = 0;
        d1 = 0;
    }
    __forceinline ~Variant_140a66680();
};
}
namespace {
__forceinline Variant_140a66680::~Variant_140a66680() {
    BSScript_Variable_Cleanup((Variant*)this);
}
}

// sub_140a0cfb0  name: BSScript::NativeFunction2<Actor,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cfb0: calls sub_1414aa340(this); if (flag & 1) calls sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_BGSOutfitBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cfb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x58u);
    }
    return this;
}

// sub_140a0d070  name: BSScript::NativeFunction2<Actor,void,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d070: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESObjectREFRBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a0d070);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags selects the extra 0x58-byte call
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d130  name: BSScript::NativeFunction2<Actor,bool,SpellItem * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,SpellItem * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d130: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_SpellItemBool_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d130);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a11600  name: BSScript::NativeFunction2<Actor,void,BGSOutfit *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_Actor_BGSOutfitBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11600);
    return script::MarshallAndDispatch<Actor, void, script::Inline<BGSOutfit*>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a11ac0  name: BSScript::NativeFunction2<Actor,void,TESObjectREFR *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_TESObjectREFRBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11ac0);
    return script::MarshallAndDispatch<Actor, void, TESObjectREFR*, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a11f90  name: BSScript::NativeFunction2<Actor,bool,SpellItem *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_SpellItemBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11f90);
    return script::MarshallAndDispatch<Actor, bool, SpellItem*, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3dff0  name: BSScript::NativeFunction2<TESNPC,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESNPC,void,BGSOutfit * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor thunk: runs the dtor body, then sized operator delete (0x58) when flags&1; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESNPC(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3dff0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flags bit 0 = free the storage after the dtor body
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55750  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55750: scalar deleting destructor (base dtor, then sized free if flag bit0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55750);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55950  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR * __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55950: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_TESObjectREFRBool_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a55950);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the extra 0x58 call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a59ce0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59ce0);
    return script::MarshallAndDispatch<TESObjectREFR, void, const BSFixedString&, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a5a840  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_TESObjectREFRBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5a840);
    return script::MarshallAndDispatch<TESObjectREFR, bool, script::InlineFrame<TESObjectREFR*>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a66270  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a66270: deleting-dtor wrapper: base dtor sub_1414aa340(this); if (flags&1) sized delete(this,0x58); return this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringBool(unsigned int flags) {
    SKD_FN(140a66270);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a66680  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Global_StringBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a66680);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
