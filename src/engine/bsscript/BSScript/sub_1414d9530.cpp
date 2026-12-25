// name: BSScript::UnlinkedTypes::Function::GetArgument  // src: FO4_PDB (order: between 1414d8e40 and 1414d9830; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 76, here 76)
// sub_1414d9530: idx-scaled element pair dispatch; calls sub_140eb11e0 on arr1[idx] with a3, tail-calls it on arr2[idx] with a4
#include <stddef.h>

namespace {
// Struct_1414d9530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d9530_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x18];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_1414d9530_self) == 0x50, "Struct_1414d9530_self layout");
}

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char** sub_1414d9530(Struct_1414d9530_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, char** target1 /* src: GUESS (low) */, char** target2 /* src: GUESS (low) */) {
    unsigned long long offset = (unsigned long long)index * 8;  // src: GUESS (high) element stride of 8 bytes
    char* arr1 = (char*)self->unk28;  // src: GUESS (medium) array pointer at +0x28
    BSFixedString_assign_b11e0(target1, arr1 + offset);
    char* arr2 = (char*)self->unk48;  // src: GUESS (medium) array pointer at +0x48
    return (char**)BSFixedString_assign_b11e0(target2, arr2 + offset);
}
