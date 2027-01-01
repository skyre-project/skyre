// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "stored_function.h"
#include "types/Character.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a0cff0  name: BSScript::NativeFunction2<Actor,void,SpellItem * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,SpellItem * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cff0: scalar deleting destructor (base dtor, conditional sized delete of 0x58-byte object), returns this
NativeFunction2* NativeFunction2::DeletingDtor_Actor_SpellItemUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cff0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a11820  name: BSScript::NativeFunction2<Actor,void,SpellItem *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_Actor_SpellItemUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a11820);
    return script::MarshallAndDispatch<Actor, void, SpellItem*, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a216f0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringUInt(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140a216f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22050  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_Global_StringUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a22050);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a3b420  name: BSScript::NativeFunction2<TESLevCharacter,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESLevCharacter,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESLevCharacter(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140a3b420);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the object (size 0x58)
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3c5b0  name: BSScript::NativeFunction2<TESLevSpell,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESLevSpell,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3c5b0: scalar deleting dtor wrapper (base dtor, then sized free of 0x58 bytes if flag bit0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3c5b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests freeing the object's storage after the base dtor runs
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a557d0  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,Actor * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a557d0: scalar deleting dtor thunk; calls base dtor, frees 0x58-byte object if flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_ActorUInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a557d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55990  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55990: scalar deleting destructor thunk (base dtor, then sized delete of 0x58 bytes if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_TESFormUInt_ToBool(unsigned int flags) {
    SKD_FN(140a55990);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
