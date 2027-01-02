// name: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter_140b717e0  // src: EXE (constructor, RTTI: sets the vtable of hkpConstraintCollisionFilter)
// hkpConstraintCollisionFilter-style ctor: base ctor, dword +0x38=6, set secondary vtables, return this.
#include "types/hkpConstraintCollisionFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpConstraintListener.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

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
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(p))) = hkpConstraintCollisionFilter_vftable_10;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(p))) = hkpConstraintCollisionFilter_vftable_18;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(p))) = hkpConstraintCollisionFilter_vftable_20;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(p))) = hkpConstraintCollisionFilter_vftable_28;
    (*(void **)&static_cast<hkpConstraintListener&>(*(p))) = hkpConstraintCollisionFilter_vftable_60;
    return self;
}
