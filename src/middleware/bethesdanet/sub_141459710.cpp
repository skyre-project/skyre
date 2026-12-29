// name: bnet::CustomData::Container::CloneOwned  // src: GUESS (confidence: medium) (allocate 0x2830 object (vtable, id from a1+8, embedded sub-object init), write {obj, fn} to a2, return a2)
// sub_141459710: allocate 0x2830 object (vtable, id from a1+8, embedded sub-object init), write {obj, fn} to a2, return a2
#include "global_names.h"  // global names

namespace {
// Struct_141459710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141459710_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141459710_a1) == 0x18, "Struct_141459710_a1 layout");
}

namespace {
// Struct_141459710_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141459710_v {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_141459710_v) == 0x30, "Struct_141459710_v layout");
}
extern "C" char DAT_141b10480[];
extern "C" char DAT_141b1a8b8[];
extern "C" void* DAT_143356368;
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_assign_Move(char* dst, char* src);  // 141458a80
extern "C" void* bnet_DeleteObject_08d70(void* p);  // 141408d70

extern "C" long long* sub_141459710(Struct_141459710_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Struct_141459710_v* v = (Struct_141459710_v*)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x2830);
    v->unk00 = bnet_CustomData_Value_vftable;
    int r8 = self->unk08;
    v->unk00 = bnet_CustomData_Container_vftable;
    v->unk08 = r8;
    v->unk10 = 0;
    v->unk18 = 0;
    v->unk20 = 0;
    v->unk28 = 0;
    bnet_FixedVector_bnet_CustomData_Entry_assign_Move((char*)&v->unk10, (char*)&self->unk10);
    *(char**)out = (char*)v;
    out[1] = (long long)bnet_DeleteObject_08d70;
    return out;
}
