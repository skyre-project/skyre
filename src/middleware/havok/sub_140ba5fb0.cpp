// name: hkpGroupCollisionFilter::hkpGroupCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of hkpGroupCollisionFilter)
// Constructs hkpGroupCollisionFilter: base ctor, vtable pointers, flag byte, zero-fill of 0x80 bytes at +0x4c.
#include "types/hkpGroupCollisionFilter.h"
#include "global_names.h"

namespace {
// Struct_140ba5fb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba5fb0_a1 {
    unsigned char _pad_0[0x10];
    void* hkpGroupCollisionFilterVtbl;                        // 10  src: GUESS (medium)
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

extern "C" hkpGroupCollisionFilter* sub_140ba5fb0(hkpGroupCollisionFilter* self /* src: GUESS (high) */) {
    hkpCollisionFilter_ctor((char*)self);
    *(void**)self = hkpGroupCollisionFilter_vftable;
    unsigned* p = &self->collisionGroups[0];
    ((Struct_140ba5fb0_a1*)self)->hkpGroupCollisionFilterVtbl = hkpGroupCollisionFilter_vftable_10;
    ((Struct_140ba5fb0_a1*)self)->unk18 = hkpGroupCollisionFilter_vftable_18;
    ((Struct_140ba5fb0_a1*)self)->unk20 = hkpGroupCollisionFilter_vftable_20;
    ((Struct_140ba5fb0_a1*)self)->unk28 = hkpGroupCollisionFilter_vftable_28;
    self->noGroupCollisionEnabled = 1;
    for (int i = 0x20; i != 0; --i) {
        *p++ = 0;
    }
    return self;
}
