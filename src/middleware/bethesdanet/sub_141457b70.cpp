// name: bnet::CustomData::Container::New_Copy  // src: GUESS (confidence: medium) (allocates 0x2830 bytes and copies kind and entries)
#include "global_names.h"  // global names

namespace {
// Struct_141457b70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457b70_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141457b70_a1) == 0x18, "Struct_141457b70_a1 layout");
}

namespace {
// Struct_141457b70_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457b70_v {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141457b70_v) == 0x30, "Struct_141457b70_v layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char vtbl_141b10480[];
extern "C" char vtbl_141b1a8b8[];
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_assign_Move(void*, void*);  // 141458a80

extern "C" void* sub_141457b70(Struct_141457b70_a1* source /* src: GUESS (medium) */) {
    Struct_141457b70_v* v = (Struct_141457b70_v*)g_bnet_ModDetails_dtor_pItem(0x2830);
    *(void* volatile*)&v->unk00 = (void*)vtbl_141b10480;
    v->unk00 = vtbl_141b1a8b8;
    v->unk08 = source->unk08;
    v->unk10 = 0;
    v->unk18 = 0;
    v->unk20 = 0;
    v->unk28 = 0;
    bnet_FixedVector_bnet_CustomData_Entry_assign_Move(&v->unk10, &source->unk10);
    return v;
}
