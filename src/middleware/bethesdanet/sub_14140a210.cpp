#include "global_names.h"
// name: bnet_std::Functional::Callable::MoveInto_14140a210  // src: GUESS (confidence: medium) (calls its own slot 5 and constructs a copy of the two values at the given place)
// Calls a1's vfunc+0x28, then builds a2 as a vtable object copying a1's +8 dword and +0x10 qword.

namespace {
// Struct_14140a210_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a210_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14140a210_a1) == 0x18, "Struct_14140a210_a1 layout");
}

namespace {
// Struct_14140a210_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140a210_a2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14140a210_a2) == 0x18, "Struct_14140a210_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b106a8[];

extern "C" void* sub_14140a210(Struct_14140a210_a1* a1, Struct_14140a210_a2* a2) {
    (*(void (**)(char*))(*(char**)a1 + 0x28))((char*)a1);
    a2->unk00 = bnet_CustomData_Value_vftable;
    a2->unk08 = a1->unk08;
    a2->unk00 = bnet_CustomData_DoubleValue_vftable;
    a2->unk10 = a1->unk10;
    return a2;
}
