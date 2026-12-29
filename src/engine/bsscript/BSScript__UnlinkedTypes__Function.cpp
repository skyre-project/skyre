// BSScript__UnlinkedTypes__Function: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__Function.h
#include "types/BSScript__UnlinkedTypes__Function.h"
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other /* src: GUESS (low) */);

// sub_1414d9630  name: BSScript::UnlinkedTypes::Function::GetLocal  // src: FO4_PDB (order: between 1414d8e40 and 1414d9830; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 79)
char** BSScript__UnlinkedTypes__Function::GetLocal(unsigned int index /* src: GUESS (medium) */, char** firstDst /* src: GUESS (low) */, char** secondDst /* src: GUESS (low) */) {
    SKD_FN(1414d9630);
    BSScript__UnlinkedTypes__Function* self /* src: GUESS (medium) */ = this;
    unsigned long long off = (unsigned long long)index * 8;  // src: GUESS (high) byte offset of 8-byte element
    BSFixedString_assign_b11e0(firstDst, (char*)self->unk68 + off);
    return (char**)BSFixedString_assign_b11e0(secondDst, (char*)self->unk88 + off);
}
