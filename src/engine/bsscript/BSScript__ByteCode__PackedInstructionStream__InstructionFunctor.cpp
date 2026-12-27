// BSScript__ByteCode__PackedInstructionStream__InstructionFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ByteCode__PackedInstructionStream__InstructionFunctor.h
#include "types/BSScript__ByteCode__PackedInstructionStream__InstructionFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b256e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414a3a80  name: BSScript::ByteCode::PackedInstructionStream::InstructionFunctor::`scalar deleting destructor'  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::InstructionFunctor::`scalar deleting destructor', vtable sim 0.73)
BSScript__ByteCode__PackedInstructionStream__InstructionFunctor* BSScript__ByteCode__PackedInstructionStream__InstructionFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414a3a80);
    // Install this class's vtable in the first slot.
    (*(void**)this) = BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_vftable;
    // Bit 0 requests freeing the object after the vtable is set.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
