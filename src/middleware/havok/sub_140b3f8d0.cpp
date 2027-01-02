// name: hkpCollisionFilterList::hkpCollisionFilterList_140b3f8d0  // src: EXE (constructor, RTTI: sets the vtable of hkpCollisionFilterList)
// sub_140b3f8d0: hkpCollisionFilterList-style ctor; base ctor, five vtable stores, zeroed tail fields, returns this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCollisionFilterList.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9a10[];
extern "C" char DAT_1419e9a28[];
extern "C" char DAT_1419e9a50[];
extern "C" char DAT_1419e9a68[];

extern "C" hkpCollisionFilterList* sub_140b3f8d0(hkpCollisionFilterList* self /* src: GUESS (high) */) {
    hkpCollisionFilter_ctor((char*)self);
    (*(char**)self) = hkpCollisionFilterList_vftable;
    (*(char **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpCollisionFilterList_vftable_10;
    (*(char **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpCollisionFilterList_vftable_18;
    (*(char **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpCollisionFilterList_vftable_20;
    (*(char **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpCollisionFilterList_vftable_28;
    self->collisionFilters.data = 0;
    self->collisionFilters.size = 0;
    self->collisionFilters.capacityAndFlags = 0x80000000u;
    return self;
}
