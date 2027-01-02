// name: hkpGroupFilter::hkpGroupFilter  // src: HAVOK_SDK (similar code, object vote 0.808; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGroupFilter::hkpGroupFilter(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpGroupFilter-style constructor: base ctor, 5 vptr stores, 0x20-dword fill, returns this
#include "types/hkpGroupFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419e72f0[];
extern "C" char DAT_1419e7320[];
extern "C" char DAT_1419e7338[];
extern "C" char DAT_1419e7360[];
extern "C" char DAT_1419e7378[];

extern "C" hkpGroupFilter* sub_140b3c050(hkpGroupFilter* self) {
    hkpCollisionFilter_ctor((char*)self);
    self->type = 2;
    (*(void**)self) = hkpGroupFilter_vftable;
    unsigned* cursor = &self->collisionLookupTable[0];
    unsigned remaining = 0x20;
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpGroupFilter_vftable_10;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpGroupFilter_vftable_18;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpGroupFilter_vftable_20;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpGroupFilter_vftable_28;
    while (remaining) {
        *cursor++ = 0xFFFFFFFFu;
        --remaining;
    }
    self->nextFreeSystemGroup = 0;
    return self;
}
