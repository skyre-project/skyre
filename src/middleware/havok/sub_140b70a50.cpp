// name: hkpPairCollisionFilter::~hkpPairCollisionFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.955, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpPairCollisionFilter::~hkpPairCollisionFilter(void))
// sub_140b70a50: hkpPairCollisionFilter-style ctor/dtor body; resets vtable chain, releases [+0x58], returns hkBaseObject vtable
#include "types/hkpCollisionFilter.h"
#include "types/hkpPairCollisionFilter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b70a50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b70a50_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b70a50_self) == 0x30, "Struct_140b70a50_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_clearAndDeallocate_710c0(void* self, void* data);  // 140b710c0
extern "C" char DAT_1419f2700[];
extern "C" char DAT_1419f2728[];
extern "C" char DAT_1419f2740[];
extern "C" char DAT_1419f2768[];
extern "C" char DAT_1419f2780[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b70a50(hkpPairCollisionFilter* self) {
    *(void**)self = hkpPairCollisionFilter_vftable;
    ((Struct_140b70a50_self*)self)->unk10 = hkpPairCollisionFilter_vftable_10;
    ((Struct_140b70a50_self*)self)->unk18 = hkpPairCollisionFilter_vftable_18;
    ((Struct_140b70a50_self*)self)->unk20 = hkpPairCollisionFilter_vftable_20;
    ((Struct_140b70a50_self*)self)->unk28 = hkpPairCollisionFilter_vftable_28;
    hkpCollisionFilter* v = self->childFilter;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    hkMapBase_clearAndDeallocate_710c0(&self->disabledPairs, hkContainerHeapAllocator_s_alloc);
    ((Struct_140b70a50_self*)self)->unk28 = hkpRayCollidableFilter_vftable;
    ((Struct_140b70a50_self*)self)->unk20 = hkpRayShapeCollectionFilter_vftable;
    ((Struct_140b70a50_self*)self)->unk18 = hkpShapeCollectionFilter_vftable;
    ((Struct_140b70a50_self*)self)->unk10 = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
