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
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14140a150_a1) == 0x18, "Struct_14140a150_a1 layout");
}

namespace {
// Struct_14140a150_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a150_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14140a150_a2) == 0x18, "Struct_14140a150_a2 layout");
}

extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10678[];

extern "C" void* sub_14140a150(Struct_14140a150_a1* a1, Struct_14140a150_a2* a2) {
    (*(void (**)(void*))(*(char**)a1 + 0x28))(a1);
    a2->unk00 = bnet_CustomData_Value_vftable;
    a2->unk08 = a1->unk08;
    a2->unk00 = bnet_CustomData_UInt64Value_vftable;
    a2->unk10 = a1->unk10;
    return a2;
}
