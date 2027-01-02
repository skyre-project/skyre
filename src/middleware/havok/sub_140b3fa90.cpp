// name: hkpCollisionFilterList::~hkpCollisionFilterList  // src: LE_MAP (??1hkpCollisionFilterList@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpCollidableCollidableFilter,hkpCollisionFilte...)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3fa90: hkpCollisionFilterList-style teardown (release entries, free array, reset vtables).
#include "types/hkpCollisionFilterList.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkReferencedObject_RemoveReference(struct RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9a10[];
extern "C" char DAT_1419e9a28[];
extern "C" char DAT_1419e9a50[];
extern "C" char DAT_1419e9a68[];
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b3fa90(hkpCollisionFilterList* self) {
    hkpCollisionFilterList* collisionFilterList = self;
    int index;
    __int64 offset;
    int capacityAndFlags;
    *(void**)collisionFilterList = hkpCollisionFilterList_vftable;
    index = 0;
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(collisionFilterList))) = hkpCollisionFilterList_vftable_10;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(collisionFilterList))) = hkpCollisionFilterList_vftable_18;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(collisionFilterList))) = hkpCollisionFilterList_vftable_20;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(collisionFilterList))) = hkpCollisionFilterList_vftable_28;
    if (collisionFilterList->collisionFilters.size > 0) {
        offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)collisionFilterList->collisionFilters.data + offset));
            ++index;
            offset += 8;
        } while (index < collisionFilterList->collisionFilters.size);
    }
    capacityAndFlags = collisionFilterList->collisionFilters.capacityAndFlags;
    collisionFilterList->collisionFilters.size = 0;
    if (capacityAndFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, collisionFilterList->collisionFilters.data, (unsigned int)((capacityAndFlags & 0x3fffffff) << 3));
    }
    collisionFilterList->collisionFilters.data = 0;
    collisionFilterList->collisionFilters.capacityAndFlags = 0x80000000u;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(collisionFilterList))) = hkpRayCollidableFilter_vftable;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(collisionFilterList))) = hkpRayShapeCollectionFilter_vftable;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(collisionFilterList))) = hkpShapeCollectionFilter_vftable;
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(collisionFilterList))) = hkpCollidableCollidableFilter_vftable;
    *(void**)collisionFilterList = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
