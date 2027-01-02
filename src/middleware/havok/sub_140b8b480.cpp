// name: hkpConstraintConstructionKit::constrainAllLinearDof  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 7)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8b480_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b480_b {
    unsigned char _pad_0[0x20];
    unsigned char commands[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b480_b) == 0x28, "Struct_140b8b480_b layout");
}

namespace {
// Struct_140b8b480_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b480_self {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b480_self) == 0x10, "Struct_140b8b480_self layout");
}
extern "C" void sub_140b8b480(Struct_140b8b480_self* self) {
    Struct_140b8b480_b* b = (Struct_140b8b480_b*)self->scheme;
    hkPushInt((char*)&b->commands, 7);
    hkBump((char*)self->scheme);
    hkBump((char*)self->scheme);
    hkBump((char*)self->scheme);
}
