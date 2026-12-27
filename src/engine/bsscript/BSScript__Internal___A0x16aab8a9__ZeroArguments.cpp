// BSScript__Internal___A0x16aab8a9__ZeroArguments: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal___A0x16aab8a9__ZeroArguments.h
#include "types/BSScript__Internal___A0x16aab8a9__ZeroArguments.h"
extern "C" void BSScript_IFunctionArguments_dtor(void* self /* src: GUESS (low) */);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414c8af0  name: BSScript::Internal::`anonymous namespace'::ZeroArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Calls sub_141496cd0(this); if (flags & 1) sub_1415a743c(this, 8) (sized free); returns this.
BSScript__Internal___A0x16aab8a9__ZeroArguments* BSScript__Internal___A0x16aab8a9__ZeroArguments::sub_1414c8af0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c8af0);
    BSScript_IFunctionArguments_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
