// name: `anonymous namespace'::GetVMConditionalVariableValueFunc::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IForEachScriptObjectFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140340570: teardown of object at a1 (sub-object at +0x18, optional sized free of 0x28 bytes when a2&1), returns a1
#include "types/_A0x865af130__GetVMConditionalVariableValueFunc.h"
#include <windows.h>

extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a) throw(...);  // 141496d90
extern "C" void operator_delete_sized(void*, unsigned long long) throw(...);  // 1415a743c

extern "C" _A0x865af130__GetVMConditionalVariableValueFunc* sub_140340570(_A0x865af130__GetVMConditionalVariableValueFunc* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    // +0x18 sub-object is torn down first via BSFixedString::Release (sub_140eb1100)
    BSFixedString_Release(&self->variableName);
    BSScript_IForEachScriptObjectFunctor_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x28);
    return self;  // src: GUESS (low)
}
