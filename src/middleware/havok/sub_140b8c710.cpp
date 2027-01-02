// name: hkpConstraintConstructionKit::end  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 0 ends the list)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8c710_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c710_b {
    unsigned char _pad_0[0x20];
    unsigned char stack[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b8c710_b) == 0x28, "Struct_140b8c710_b layout");
}

namespace {
// Struct_140b8c710_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c710_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140b8c710_self) == 0x10, "Struct_140b8c710_self layout");
}
extern "C" void sub_140b8c710(Struct_140b8c710_self* self) {
    Struct_140b8c710_b* b = (Struct_140b8c710_b*)self->unk08;
    hkPushInt((char*)&b->stack, 0);
}
