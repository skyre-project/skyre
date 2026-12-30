// name: bnet::CustomData::Container::CloneOwned  // src: GUESS (confidence: medium) (allocate 0x2830 object (vtable, id from a1+8, embedded sub-object init), write {obj, fn} to a2, return a2)
// sub_141459710: allocate 0x2830 object (vtable, id from a1+8, embedded sub-object init), write {obj, fn} to a2, return a2
#include "global_names.h"  // global names

namespace {
// Struct_141459710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141459710_a1 {
    unsigned char _pad_0[0x8];
    int valueType;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141459710_a1) == 0x18, "Struct_141459710_a1 layout");
}

namespace {
// Struct_141459710_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141459710_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    int valueType;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* entriesBegin;                        // 10  src: GUESS (medium)
    void* entriesEnd;                        // 18  src: GUESS (medium)
    void* entriesCapacity;                        // 20  src: GUESS (low)
    void* entryCount;                        // 28  src: GUESS (medium)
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
    v->vtbl = bnet_CustomData_Value_vftable;
    int r8 = self->valueType;
    v->vtbl = bnet_CustomData_Container_vftable;
    v->valueType = r8;
    v->entriesBegin = 0;
    v->entriesEnd = 0;
    v->entriesCapacity = 0;
    v->entryCount = 0;
    bnet_FixedVector_bnet_CustomData_Entry_assign_Move((char*)&v->entriesBegin, (char*)&self->entries);
    *(char**)out = (char*)v;
    out[1] = (long long)bnet_DeleteObject_08d70;
    return out;
}
