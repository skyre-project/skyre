// name: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.654; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstraintCollisionFilter::hkpConstraintCollisionFilter(hkpCollisionFilter const *))
// sub_140b709c0: hkpPairCollisionFilter-style ctor; sets vtables, fields at +0x38/+0x48/+0x50/+0x54/+0x58, refs a2 if non-null.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpPairCollisionFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419f2700[];
extern "C" char DAT_1419f2728[];
extern "C" char DAT_1419f2740[];
extern "C" char DAT_1419f2768[];
extern "C" char DAT_1419f2780[];

extern "C" hkpPairCollisionFilter* sub_140b709c0(hkpPairCollisionFilter* self /* src: GUESS (high) */, char* a2) {
    hkpCollisionFilter_ctor((char*)self);
    (*(char**)self) = hkpPairCollisionFilter_vftable;
    (*(char **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpPairCollisionFilter_vftable_10;
    (*(char **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpPairCollisionFilter_vftable_18;
    (*(char **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpPairCollisionFilter_vftable_20;
    (*(char **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpPairCollisionFilter_vftable_28;
    self->disabledPairs.elem = 0;
    self->disabledPairs.numElems = 0;
    self->disabledPairs.hashMod = 0xFFFFFFFFu;
    *(char**)&self->childFilter = a2;
    self->type = 5;
    if (a2)
        hkReferencedObject_AddReference(a2);
    return self;
}
