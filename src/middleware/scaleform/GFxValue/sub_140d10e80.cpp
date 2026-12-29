// name: GHashNode<GASString,GASMember>::GHashNode_Copy  // src: GUESS (confidence: medium) (copies a table entry: place, counted name, value and flags)
// sub_140d10e80: copy-construct a 0x12-byte record (two qwords, refcount bump, subobject init via sub_140d0b700, trailing byte copy)
#include "types/Struct_140d12190.h"

namespace {
// Struct_140d10e80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10e80_v4 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d10e80_v4) == 0x18, "Struct_140d10e80_v4 layout");
}

namespace {
// Struct_140d10e80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10e80_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d10e80_a2) == 0x18, "Struct_140d10e80_a2 layout");
}
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700

extern "C" Struct_140d12190* sub_140d10e80(Struct_140d12190* self /* src: GUESS (medium) */, Struct_140d10e80_a2* object /* src: GUESS (low) */) {
    char* unk10 = (char*)&object->unk10;
    self->unk00 = object->unk00;
    Struct_140d10e80_v4* unk08 = (Struct_140d10e80_v4*)object->unk08;
    *(void**)&self->unk08 = unk08;
    ++unk08->unk10;
    GASValue_ctor_0b700((char*)&self->unk10, unk10);
    self->unk11 = unk10[1];
    return self;
}
