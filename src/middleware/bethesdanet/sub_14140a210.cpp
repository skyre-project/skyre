#include "global_names.h"
// name: bnet_std::Functional::Callable::MoveInto_14140a210  // src: GUESS (confidence: medium) (calls its own slot 5 and constructs a copy of the two values at the given place)
// Calls a1's vfunc+0x28, then builds a2 as a vtable object copying a1's +8 dword and +0x10 qword.

namespace {
// Struct_14140a210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a210_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a210_a1) == 0x18, "Struct_14140a210_a1 layout");
}

namespace {
// Struct_14140a210_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a210_a2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a210_a2) == 0x18, "Struct_14140a210_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106a8[];

extern "C" void* sub_14140a210(Struct_14140a210_a1* source /* src: GUESS (high) */, Struct_14140a210_a2* dest /* src: GUESS (high) */) {
    (*(void (**)(char*))(*(char**)source + 0x28))((char*)source);
    dest->vtbl = bnet_CustomData_Value_vftable;
    dest->unk08 = source->unk08;
    dest->vtbl = bnet_CustomData_DoubleValue_vftable;
    dest->number = source->number;
    return dest;
}
