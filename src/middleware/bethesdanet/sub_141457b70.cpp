// name: bnet::CustomData::Container::New_Copy  // src: GUESS (confidence: medium) (allocates 0x2830 bytes and copies kind and entries)
#include "global_names.h"  // global names

namespace {
// Struct_141457b70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457b70_a1 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141457b70_a1) == 0x18, "Struct_141457b70_a1 layout");
}

namespace {
// Struct_141457b70_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457b70_v {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long entriesBegin;           // 10  src: GUESS (medium)
    unsigned long long entriesEnd;           // 18  src: GUESS (medium)
    unsigned long long entriesCapacity;           // 20  src: GUESS (low)
    unsigned long long entryCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141457b70_v) == 0x30, "Struct_141457b70_v layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char vtbl_141b10480[];
extern "C" char vtbl_141b1a8b8[];
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_assign_Move(void*, void*);  // 141458a80

extern "C" void* sub_141457b70(Struct_141457b70_a1* source /* src: GUESS (medium) */) {
    Struct_141457b70_v* v = (Struct_141457b70_v*)g_bnet_ModDetails_dtor_pItem(0x2830);
    *(void* volatile*)&v->vtbl = (void*)vtbl_141b10480;
    v->vtbl = vtbl_141b1a8b8;
    v->valueType = source->valueType;
    v->entriesBegin = 0;
    v->entriesEnd = 0;
    v->entriesCapacity = 0;
    v->entryCount = 0;
    bnet_FixedVector_bnet_CustomData_Entry_assign_Move(&v->entriesBegin, &source->entries);
    return v;
}
