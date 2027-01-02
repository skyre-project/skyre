// name: hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of hkpDisableEntityCollisionFilter)
// hkpDisableEntityCollisionFilter constructor: base ctor, vtable install, field init, returns this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpDisableEntityCollisionFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpEntityListener.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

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
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpDisableEntityCollisionFilter_vftable_10;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpDisableEntityCollisionFilter_vftable_18;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpDisableEntityCollisionFilter_vftable_20;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpDisableEntityCollisionFilter_vftable_28;
    (*(void **)&static_cast<hkpEntityListener&>(*(self))) = hkpDisableEntityCollisionFilter_vftable_48;
    self->disabledEntities.data = 0;
    self->disabledEntities.size = 0;
    self->disabledEntities.capacityAndFlags = 0x80000000u;
    return self;
}
