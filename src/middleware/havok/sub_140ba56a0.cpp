// name: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter(void))
// sub_140ba56a0: hkpConstrainedSystemFilter destructor body; releases ref at +0x50 and resets base vtables.
#include "types/hkpConstrainedSystemFilter.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419fa490[];
extern "C" char DAT_1419fa4b8[];
extern "C" char DAT_1419fa4d0[];
extern "C" char DAT_1419fa4f8[];
extern "C" char DAT_1419fa510[];
extern "C" char DAT_1419fa528[];
extern "C" char DAT_1419f2798[];
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140ba56a0(hkpConstrainedSystemFilter* self /* src: GUESS (high) */) {
    *(void**)self = hkpConstrainedSystemFilter_vftable;
    *(void**)&static_cast<hkpCollidableCollidableFilter&>(*self) = hkpConstrainedSystemFilter_vftable_10;
    *(void**)&static_cast<hkpShapeCollectionFilter&>(*self) = hkpConstrainedSystemFilter_vftable_18;
    *(void**)&static_cast<hkpRayShapeCollectionFilter&>(*self) = hkpConstrainedSystemFilter_vftable_20;
    *(void**)&static_cast<hkpRayCollidableFilter&>(*self) = hkpConstrainedSystemFilter_vftable_28;
    *(void**)&static_cast<hkpConstraintListener&>(*self) = hkpConstrainedSystemFilter_vftable_48;
    hkpCollisionFilter* v2 = self->otherFilter;
    if (v2)
        hkReferencedObject_RemoveReference((RefObj*)v2);
    *(void**)&static_cast<hkpConstraintListener&>(*self) = hkpConstraintListener_vftable;
    *(void**)&static_cast<hkpRayCollidableFilter&>(*self) = hkpRayCollidableFilter_vftable;
    *(void**)&static_cast<hkpRayShapeCollectionFilter&>(*self) = hkpRayShapeCollectionFilter_vftable;
    *(void**)&static_cast<hkpShapeCollectionFilter&>(*self) = hkpShapeCollectionFilter_vftable;
    *(void**)&static_cast<hkpCollidableCollidableFilter&>(*self) = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
