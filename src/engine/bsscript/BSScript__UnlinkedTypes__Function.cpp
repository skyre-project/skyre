// BSScript__UnlinkedTypes__Function: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__Function.h
#include "types/BSScript__UnlinkedTypes__Function.h"
namespace {
// Struct_1414d9630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d9630_self {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
    unsigned char _pad_70[0x18];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1414d9630_self) == 0x90, "Struct_1414d9630_self layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other /* src: GUESS (low) */);

// sub_1414d9630  name: BSScript::UnlinkedTypes::Function::GetLocal  // src: FO4_PDB (order: between 1414d8e40 and 1414d9830; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 79)
char** BSScript__UnlinkedTypes__Function::GetLocal(unsigned int index /* src: GUESS (medium) */, char** firstDst /* src: GUESS (low) */, char** secondDst /* src: GUESS (low) */) {
    SKD_FN(1414d9630);
    Struct_1414d9630_self* self /* src: GUESS (medium) */ = (Struct_1414d9630_self*)this;
    unsigned long long off = (unsigned long long)index * 8;  // src: GUESS (high) byte offset of 8-byte element
    BSFixedString_assign_b11e0(firstDst, (char*)self->unk68 + off);
    return (char**)BSFixedString_assign_b11e0(secondDst, (char*)self->unk88 + off);
}
