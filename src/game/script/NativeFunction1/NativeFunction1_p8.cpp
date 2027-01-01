// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "deleting_destructor.h"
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


// sub_140a0c8b0  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c8b0: Destroys the script function; the caller's flag says whether its memory is freed too.
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Bool_ToTESObjectWEAP(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c8b0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a0f680  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Actor_Bool_ToTESObjectWEAP(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f680);
    return script::MarshallAndDispatch<Actor, script::Created<TESObjectWEAP, 0x140a0a580>, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a552d0  name: BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Int_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a552d0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a55310  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSKeyword_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a55310);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a589c0  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR *,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToTESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a589c0);
    return script::MarshallAndDispatch<TESObjectREFR, script::Created<TESObjectREFR, 0x140a535d0>, BGSKeyword*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
