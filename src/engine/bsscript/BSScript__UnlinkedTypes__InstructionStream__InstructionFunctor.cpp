// BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor.h
#include "types/BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b2d200[];

// sub_1414dc900  name: BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor::`scalar deleting destructor'  // src: FO4_PDB (BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor::`scalar deleting destructor', vtable sim 0.73)
// sub_1414dc900: InstructionFunctor scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor* BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor::Destruct_1414dc900(char flags /* src: GUESS (high) */) {
    SKD_FN(1414dc900);
    *(void**)this = BSScript_UnlinkedTypes_InstructionStream_InstructionFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
