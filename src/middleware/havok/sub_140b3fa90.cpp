// name: hkpCollisionFilterList::~hkpCollisionFilterList  // src: LE_MAP (??1hkpCollisionFilterList@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpCollidableCollidableFilter,hkpCollisionFilte...)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3fa90: hkpCollisionFilterList-style teardown (release entries, free array, reset vtables).
#include "types/hkpCollisionFilterList.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b3fa90_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3fa90_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b3fa90_a1) == 0x30, "Struct_140b3fa90_a1 layout");
}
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
    hkpCollisionFilterList* collisionFilterList = (hkpCollisionFilterList*)self;
    int index;
    __int64 offset;
    int capacityAndFlags;
    *(void**)collisionFilterList = hkpCollisionFilterList_vftable;
    index = 0;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk10 = hkpCollisionFilterList_vftable_10;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk18 = hkpCollisionFilterList_vftable_18;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk20 = hkpCollisionFilterList_vftable_20;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk28 = hkpCollisionFilterList_vftable_28;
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
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk28 = hkpRayCollidableFilter_vftable;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk20 = hkpRayShapeCollectionFilter_vftable;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk18 = hkpShapeCollectionFilter_vftable;
    ((Struct_140b3fa90_a1*)collisionFilterList)->unk10 = hkpCollidableCollidableFilter_vftable;
    *(void**)collisionFilterList = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
