// name: hkpGroupCollisionFilter::hkpGroupCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of hkpGroupCollisionFilter)
// Constructs hkpGroupCollisionFilter: base ctor, vtable pointers, flag byte, zero-fill of 0x80 bytes at +0x4c.
#include "types/hkpGroupCollisionFilter.h"
#include "global_names.h"

namespace {
// Struct_140ba5fb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba5fb0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140ba5fb0_a1) == 0x30, "Struct_140ba5fb0_a1 layout");
}
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419fa6c0[];
extern "C" char DAT_1419fa6e8[];
extern "C" char DAT_1419fa700[];
extern "C" char DAT_1419fa728[];
extern "C" char DAT_1419fa740[];

extern "C" hkpGroupCollisionFilter* sub_140ba5fb0(hkpGroupCollisionFilter* a1) {
    hkpCollisionFilter_ctor((char*)a1);
    *(void**)a1 = hkpGroupCollisionFilter_vftable;
    unsigned* p = &a1->collisionGroups[0];
    ((Struct_140ba5fb0_a1*)a1)->unk10 = hkpGroupCollisionFilter_vftable_10;
    ((Struct_140ba5fb0_a1*)a1)->unk18 = hkpGroupCollisionFilter_vftable_18;
    ((Struct_140ba5fb0_a1*)a1)->unk20 = hkpGroupCollisionFilter_vftable_20;
    ((Struct_140ba5fb0_a1*)a1)->unk28 = hkpGroupCollisionFilter_vftable_28;
    a1->noGroupCollisionEnabled = 1;
    for (int i = 0x20; i != 0; --i) {
        *p++ = 0;
    }
    return a1;
}
