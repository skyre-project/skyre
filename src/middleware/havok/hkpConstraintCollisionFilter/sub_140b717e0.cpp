// name: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter_140b717e0  // src: EXE (constructor, RTTI: sets the vtable of hkpConstraintCollisionFilter)
// hkpConstraintCollisionFilter-style ctor: base ctor, dword +0x38=6, set secondary vtables, return this.
#include "types/hkpConstraintCollisionFilter.h"
#include "global_names.h"

namespace {
// Struct_140b717e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b717e0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* hkpConstraintCollisionFilterVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x30];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140b717e0_p) == 0x68, "Struct_140b717e0_p layout");
}
extern "C" void hkpConstraintCollisionFilter_ctor_709c0(void* self, void* a2);  // 140b709c0
extern "C" char DAT_1419f27d8[];
extern "C" char DAT_1419f2800[];
extern "C" char DAT_1419f2818[];
extern "C" char DAT_1419f2840[];
extern "C" char DAT_1419f2858[];
extern "C" char DAT_1419f2870[];

struct Opaque_140b717e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b717e0(hkpConstraintCollisionFilter* self, Opaque_140b717e0_a2* config /* src: GUESS (medium) */) {
    hkpConstraintCollisionFilter* p = self;
    hkpConstraintCollisionFilter_ctor_709c0(self, config);
    p->type = 6;
    (*(void**)p) = hkpConstraintCollisionFilter_vftable;
    ((Struct_140b717e0_p*)p)->hkpConstraintCollisionFilterVtbl = hkpConstraintCollisionFilter_vftable_10;
    ((Struct_140b717e0_p*)p)->unk18 = hkpConstraintCollisionFilter_vftable_18;
    ((Struct_140b717e0_p*)p)->unk20 = hkpConstraintCollisionFilter_vftable_20;
    ((Struct_140b717e0_p*)p)->unk28 = hkpConstraintCollisionFilter_vftable_28;
    ((Struct_140b717e0_p*)p)->unk60 = hkpConstraintCollisionFilter_vftable_60;
    return self;
}
