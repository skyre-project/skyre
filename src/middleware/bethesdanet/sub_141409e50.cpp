#include "global_names.h"
// name: bnet::CustomData::Value::CopyInto_Bool  // src: GUESS (confidence: medium) (Copies a source object (vptr, dword @+8, byte @+0x10) into dest after a virtual call at +0x28 on src; returns dest)
// Copies a source object (vptr, dword @+8, byte @+0x10) into dest after a virtual call at +0x28 on src; returns dest.

namespace {
// Struct_141409e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409e50_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char isTrue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141409e50_a1) == 0x18, "Struct_141409e50_a1 layout");
}

namespace {
// Struct_141409e50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141409e50_a2 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char isTrue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141409e50_a2) == 0x18, "Struct_141409e50_a2 layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b105b8[];

extern "C" void* sub_141409e50(Struct_141409e50_a1* source /* src: GUESS (high) */, Struct_141409e50_a2* dest /* src: GUESS (high) */) {
    (*(void (**)(void*))(*(char**)source + 0x28))(source);
    dest->vtbl = bnet_CustomData_Value_vftable;
    dest->unk08 = source->unk08;
    dest->vtbl = bnet_CustomData_BoolValue_vftable;
    *(char*)&dest->isTrue = *(char*)&source->isTrue;
    return dest;
}
