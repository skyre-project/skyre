#include "global_names.h"
// name: bnet_std::Functional::Callable::MoveInto_14140a090  // src: GUESS (confidence: medium) (calls its own slot 5 and constructs a copy of the two values at the given place)
// sub_14140a090: calls a1->vf[0x28](), then copies a1+8 and a1+0x10 into a2 under a new vtable; returns a2.

namespace {
// Struct_14140a090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a090_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a090_a1) == 0x18, "Struct_14140a090_a1 layout");
}

namespace {
// Struct_14140a090_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a090_a2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a090_a2) == 0x18, "Struct_14140a090_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10648[];

extern "C" void* sub_14140a090(Struct_14140a090_a1* source /* src: GUESS (high) */, Struct_14140a090_a2* dest /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)source + 0x28))(source);
    dest->vtbl = bnet_CustomData_Value_vftable;
    dest->unk08 = source->unk08;
    dest->vtbl = bnet_CustomData_Int64Value_vftable;
    dest->number = source->number;
    return dest;
}
