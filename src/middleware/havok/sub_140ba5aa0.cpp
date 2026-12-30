// name: hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of hkpDisableEntityCollisionFilter)
// hkpDisableEntityCollisionFilter constructor: base ctor, vtable install, field init, returns this.
#include "types/hkpDisableEntityCollisionFilter.h"
#include "global_names.h"

namespace {
// Struct_140ba5aa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba5aa0_a1 {
    unsigned char _pad_0[0x10];
    void* hkpDisableEntityCollisionFilterVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x18];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140ba5aa0_a1) == 0x50, "Struct_140ba5aa0_a1 layout");
}
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419fa5a8[];
extern "C" char DAT_1419fa5d0[];
extern "C" char DAT_1419fa5e8[];
extern "C" char DAT_1419fa610[];
extern "C" char DAT_1419fa628[];
extern "C" char DAT_1419fa640[];

extern "C" hkpDisableEntityCollisionFilter* sub_140ba5aa0(hkpDisableEntityCollisionFilter* self /* src: GUESS (high) */) {
    hkpCollisionFilter_ctor((char*)self);
    *(void**)(self) = hkpDisableEntityCollisionFilter_vftable;
    ((Struct_140ba5aa0_a1*)self)->hkpDisableEntityCollisionFilterVtbl = hkpDisableEntityCollisionFilter_vftable_10;
    ((Struct_140ba5aa0_a1*)self)->unk18 = hkpDisableEntityCollisionFilter_vftable_18;
    ((Struct_140ba5aa0_a1*)self)->unk20 = hkpDisableEntityCollisionFilter_vftable_20;
    ((Struct_140ba5aa0_a1*)self)->unk28 = hkpDisableEntityCollisionFilter_vftable_28;
    ((Struct_140ba5aa0_a1*)self)->unk48 = hkpDisableEntityCollisionFilter_vftable_48;
    self->disabledEntities.data = 0;
    self->disabledEntities.size = 0;
    self->disabledEntities.capacityAndFlags = 0x80000000u;
    return self;
}
