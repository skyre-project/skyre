// BSScript__Internal___A0x16aab8a9__OneVariableArgument: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal___A0x16aab8a9__OneVariableArgument.h
#include "types/BSScript__Internal___A0x16aab8a9__OneVariableArgument.h"

namespace {
// Struct_1414c89c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c89c0_this {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c89c0_this) == 0x10, "Struct_1414c89c0_this layout");
}
struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414c89c0  name: BSScript::Internal::`anonymous namespace'::OneVariableArgument::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting dtor wrapper: releases this+8, base cleanup, conditional free(this, 0x18); returns this.
BSScript__Internal___A0x16aab8a9__OneVariableArgument* BSScript__Internal___A0x16aab8a9__OneVariableArgument::ScalarDeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c89c0);
    try {
        BSScript_Variable_Cleanup(((Struct_1414c89c0_this*)this)->unk08);  // src: GUESS (low)
        BSScript_IFunctionArguments_dtor(this);  // src: GUESS (low)
        // bit 0 of flags selects the sized free of the object
        if (flags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
