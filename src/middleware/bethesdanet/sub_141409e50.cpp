#include "global_names.h"
// name: bnet::CustomData::Value::CopyInto_Bool  // src: GUESS (confidence: medium) (Copies a source object (vptr, dword @+8, byte @+0x10) into dest after a virtual call at +0x28 on src; returns dest)
// Copies a source object (vptr, dword @+8, byte @+0x10) into dest after a virtual call at +0x28 on src; returns dest.

namespace {
// Struct_141409e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409e50_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141409e50_a1) == 0x18, "Struct_141409e50_a1 layout");
}

namespace {
// Struct_141409e50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409e50_a2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141409e50_a2) == 0x18, "Struct_141409e50_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105b8[];

extern "C" void* sub_141409e50(Struct_141409e50_a1* a1, Struct_141409e50_a2* a2) {
    (*(void (**)(void*))(*(char**)a1 + 0x28))(a1);
    a2->unk00 = bnet_CustomData_Value_vftable;
    a2->unk08 = a1->unk08;
    a2->unk00 = bnet_CustomData_BoolValue_vftable;
    *(char*)&a2->unk10 = *(char*)&a1->unk10;
    return a2;
}
