// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a0cf70  name: BSScript::NativeFunction2<Actor,void,Actor * __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,Actor * __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_ActorInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0cf70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a0d030  name: BSScript::NativeFunction2<Actor,void,TESFaction * __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,TESFaction * __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESFactionInt(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a0d030);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a11980  name: BSScript::NativeFunction2<Actor,void,TESFaction *,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_Actor_TESFactionInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11980);
    return script::MarshallAndDispatch<Actor, void, TESFaction*, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2a8f0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a8f0: scalar deleting dtor wrapper (dtor, then free(this,0x58) if flags&1); returns this
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2a8f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the destructor runs
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36490  name: BSScript::NativeFunction2<TESFaction,void,TESFaction *,int>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a36490: scalar deleting dtor (base dtor, conditional sized free 0x58), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESFaction_TESFactionInt(unsigned int flags) {
    SKD_FN(140a36490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a556d0  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a556d0: scalar deleting destructor; runs base dtor, frees this (size 0x58) if flag bit0 set, returns this.
long long NativeFunction2::DeletingDtor_TESObjectREFR_StringInt(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a556d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return ((long long)this);
}

// sub_140a59a20  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a59a20);
    return script::MarshallAndDispatch<TESObjectREFR, void, const BSFixedString&, int>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
