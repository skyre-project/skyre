// name: bnet_std::Functional::Callable::MoveInto_14140a150  // src: GUESS (confidence: medium) (calls its own slot 5 and constructs a copy of the two values at the given place)
// Virtual-call a1, then construct a2 as a copy of a1's {+8 dword, +0x10 qword} with vptr 0x141b10678.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14140a150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a150_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a150_a1) == 0x18, "Struct_14140a150_a1 layout");
}

namespace {
// Struct_14140a150_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a150_a2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140a150_a2) == 0x18, "Struct_14140a150_a2 layout");
}

extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10678[];

extern "C" void* sub_14140a150(Struct_14140a150_a1* source /* src: GUESS (high) */, Struct_14140a150_a2* dest /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)source + 0x28))(source);
    dest->vtbl = bnet_CustomData_Value_vftable;
    dest->unk08 = source->unk08;
    dest->vtbl = bnet_CustomData_UInt64Value_vftable;
    dest->number = source->number;
    return dest;
}
