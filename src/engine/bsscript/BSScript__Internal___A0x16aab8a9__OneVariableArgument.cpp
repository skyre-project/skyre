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
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_IFunctionArguments_dtor(void* a) throw(...);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// the member at +8: its destructor clears it, as the member's own destructor does
struct Member1414c89c0 {
    ~Member1414c89c0() { BSScript_Variable_Cleanup(this); }
};
// the base part's destructor; the body below holds the member at +8 and is destroyed as a whole
struct DtorBase1414c89c0 {
    void* vfptr;
    ~DtorBase1414c89c0() { BSScript_IFunctionArguments_dtor(this); }
};
struct DtorBody1414c89c0 : DtorBase1414c89c0 {
    Member1414c89c0 unk08;
};
struct FreeAfterDtor1414c89c0 {
    void* self;
    unsigned int flags;
    ~FreeAfterDtor1414c89c0() {
        if (flags & 1)
            operator_delete_sized(self, 0x18);
    }
};
}

// sub_1414c89c0  name: BSScript::Internal::`anonymous namespace'::OneVariableArgument::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting dtor wrapper: releases this+8, base cleanup, conditional free(this, 0x18); returns this.
// body: MUDCRAB (bsscript/OneVariableArgument_14c89c0.cpp)
BSScript__Internal___A0x16aab8a9__OneVariableArgument* BSScript__Internal___A0x16aab8a9__OneVariableArgument::ScalarDeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c89c0);
    // the member at +8 is cleared, then the base part is destroyed, then bit 0 of flags frees the object
    {
        FreeAfterDtor1414c89c0 freeing{ this, flags };
        ((DtorBody1414c89c0*)this)->~DtorBody1414c89c0();
    }
    return this;  // src: GUESS (low)
}
