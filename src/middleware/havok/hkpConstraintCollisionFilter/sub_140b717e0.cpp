// name: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter_140b717e0  // src: EXE (constructor, RTTI: sets the vtable of hkpConstraintCollisionFilter)
// hkpConstraintCollisionFilter-style ctor: base ctor, dword +0x38=6, set secondary vtables, return this.
#include "types/hkpConstraintCollisionFilter.h"

namespace {
// Struct_140b717e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b717e0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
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
extern "C" void* sub_140b717e0(hkpConstraintCollisionFilter* self, Opaque_140b717e0_a2* a2) {
    hkpConstraintCollisionFilter* p = self;
    hkpConstraintCollisionFilter_ctor_709c0(self, a2);
    p->type = 6;
    (*(void**)p) = DAT_1419f27d8;
    ((Struct_140b717e0_p*)p)->unk10 = DAT_1419f2800;
    ((Struct_140b717e0_p*)p)->unk18 = DAT_1419f2818;
    ((Struct_140b717e0_p*)p)->unk20 = DAT_1419f2840;
    ((Struct_140b717e0_p*)p)->unk28 = DAT_1419f2858;
    ((Struct_140b717e0_p*)p)->unk60 = DAT_1419f2870;
    return self;
}
