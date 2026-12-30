#include "global_names.h"
// name: bnet::CustomData::Value::CopyInto_141409fd0  // src: GUESS (confidence: medium) (virtual pre-call on source, then vptr/field copy into dest; returns dest)
// sub_141409fd0: virtual pre-call on source, then vptr/field copy into dest; returns dest.

namespace {
// Struct_141409fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409fd0_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    int number;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141409fd0_a1) == 0x14, "Struct_141409fd0_a1 layout");
}

namespace {
// Struct_141409fd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409fd0_a2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int number;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141409fd0_a2) == 0x18, "Struct_141409fd0_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b10618[];

extern "C" void* sub_141409fd0(Struct_141409fd0_a1* source /* src: GUESS (high) */, Struct_141409fd0_a2* dest /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)source + 0x28))(source);
    dest->vtbl = bnet_CustomData_Value_vftable;
    dest->unk08 = source->unk08;
    dest->vtbl = bnet_CustomData_UInt32Value_vftable;
    dest->number = source->number;
    return dest;
}
