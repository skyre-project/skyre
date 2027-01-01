// NativeLatentFunction10: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction10.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction10.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(long long, unsigned long long);  // 1415a743c

// sub_140a2abf0  name: BSScript::NativeLatentFunction10<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &,float,float,float,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2abf0: Destroys the object; the caller's flag says whether its memory is freed too.
long long NativeLatentFunction10::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a2abf0);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized((long long)this, 0x58);
    return ((long long)this);
}
