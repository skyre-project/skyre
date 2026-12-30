#include "global_names.h"
// name: bnet::CustomData::Container::Container_Move  // src: GUESS (confidence: medium) (ctor-like init; sets vptrs, copies dword @+8, zeroes +0x10..+0x28, calls bnet::FixedVector<>::operator=_Move, returns this)
// sub_141458650: ctor-like init; sets vptrs, copies dword @+8, zeroes +0x10..+0x28, calls sub_141458a80, returns this

namespace {
// Struct_141458650_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458650_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141458650_p) == 0x18, "Struct_141458650_p layout");
}

namespace {
// Struct_141458650_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141458650_s {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141458650_s) == 0x18, "Struct_141458650_s layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b1a8b8[];
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_assign_Move(void*, void*);  // 141458a80

extern "C" void* sub_141458650(Struct_141458650_p* p, Struct_141458650_s* s) {
    p->vtbl = bnet_CustomData_Value_vftable;
    p->unk08 = s->unk08;
    p->vtbl = bnet_CustomData_Container_vftable;
    void** q = (void**)&p->entries;
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    bnet_FixedVector_bnet_CustomData_Entry_assign_Move(q, &s->entries);
    return p;
}
