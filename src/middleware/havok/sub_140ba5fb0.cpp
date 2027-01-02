// name: hkpGroupCollisionFilter::hkpGroupCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of hkpGroupCollisionFilter)
// Constructs hkpGroupCollisionFilter: base ctor, vtable pointers, flag byte, zero-fill of 0x80 bytes at +0x4c.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpGroupCollisionFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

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
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpGroupCollisionFilter_vftable_10;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpGroupCollisionFilter_vftable_18;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpGroupCollisionFilter_vftable_20;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpGroupCollisionFilter_vftable_28;
    self->noGroupCollisionEnabled = 1;
    for (int i = 0x20; i != 0; --i) {
        *p++ = 0;
    }
    return self;
}
