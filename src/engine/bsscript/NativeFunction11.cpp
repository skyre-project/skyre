// NativeFunction11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction11.h
#include "script_classes.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction11.h"
#include <stdint.h>

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a55150  name: BSScript::NativeFunction11<TESObjectREFR,void,TESObjectREFR * __ptr64,float,float,float,float,float,float,float,float,int,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction11<TESObjectREFR,void,TESObjectREFR * __ptr64,float,float,float,float,float,float,float,float,int,float>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_1414aa340(self); if (flags & 1) releases self with size 0x58 via sub_1415a743c; returns self.
NativeFunction11* NativeFunction11::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55150);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a57e90  name: BSScript::NativeFunction11<TESObjectREFR,void,TESObjectREFR *,float,float,float,float,float,float,float,float,int,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction11::MarshallAndDispatch_TESObjectREFR_TESObjectREFRFloatFloatFloatFloatFloatFloatFloatFloatIntFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a57e90);
    return script::MarshallAndDispatch<TESObjectREFR, void, script::InlineFrame<TESObjectREFR*>, float, float, float, float, float, float, float, float, int, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
