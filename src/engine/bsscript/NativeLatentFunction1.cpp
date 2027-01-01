// NativeLatentFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction1.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction1.h"

// sub_140a2ac30  name: BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,BSFixedString const &,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_Global_String_ToString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ac30);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a662b0  name: BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,BSFixedString const &,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_Global_Float_ToString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a662b0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}
