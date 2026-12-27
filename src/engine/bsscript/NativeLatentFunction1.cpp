// NativeLatentFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction1.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction1.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a2ac30  name: BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,BSFixedString const &,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// sub_140a2ac30: call sub_1414aa340(this); if (flags & 1) sub_1415a743c(this, 0x58); return this
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_Global_String_ToString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ac30);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    // bit 0 requests the 0x58-byte free of this
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a662b0  name: BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,BSFixedString const &,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// sub_140a662b0: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_Global_Float_ToString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a662b0);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
