// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140a0c8b0  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c8b0: scalar deleting dtor wrapper (base dtor, then sized delete of 0x58 bytes if flags&1)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Bool_ToTESObjectWEAP(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c8b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0f680  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_Bool_ToTESObjectWEAP(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f680);
    return script::MarshallAndDispatch<Actor, script::Created<TESObjectWEAP, 0x140a0a580>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a552d0  name: BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a552d0: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Int_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a552d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55310  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Deleting destructor thunk: runs base dtor sub_1414aa340, frees 0x58-byte object via sub_1415a743c when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSKeyword_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a55310);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a589c0  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR *,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a589c0);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESObjectREFR, 0x140a535d0>, BGSKeyword*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
