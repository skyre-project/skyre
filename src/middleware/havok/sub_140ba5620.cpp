// name: hkpConstrainedSystemFilter::hkpConstrainedSystemFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.964, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstrainedSystemFilter::hkpConstrainedSystemFilter(hkpCollisionFilter const *))
// sub_140ba5620: hkpConstrainedSystemFilter ctor (base ctor, store +0x50, set vtables, addref arg)
#include "types/hkpConstrainedSystemFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpConstraintListener.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "global_names.h"

extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419fa490[];
extern "C" char DAT_1419fa4b8[];
extern "C" char DAT_1419fa4d0[];
extern "C" char DAT_1419fa4f8[];
extern "C" char DAT_1419fa510[];
extern "C" char DAT_1419fa528[];

extern "C" hkpConstrainedSystemFilter* sub_140ba5620(hkpConstrainedSystemFilter* self /* src: GUESS (high) */, char* a2) {
    hkpCollisionFilter_ctor((char*)self);
    *(char**)&self->otherFilter = a2;
    (*(char**)self) = hkpConstrainedSystemFilter_vftable;
    (*(char **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpConstrainedSystemFilter_vftable_10;
    (*(char **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpConstrainedSystemFilter_vftable_18;
    (*(char **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpConstrainedSystemFilter_vftable_20;
    (*(char **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpConstrainedSystemFilter_vftable_28;
    (*(char **)&static_cast<hkpConstraintListener&>(*(self))) = hkpConstrainedSystemFilter_vftable_48;
    if (a2)
        hkReferencedObject_AddReference(a2);
    return self;
}
