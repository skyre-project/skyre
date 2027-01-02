// name: hkpCollisionFilterList::hkpCollisionFilterList_140b3f940  // src: EXE (constructor, RTTI: sets the vtable of hkpCollisionFilterList)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3f940: hkpCollisionFilterList-style array ctor (base ctor, vtable slots, vfunc alloc, copy, per-entry call)
#include "types/hkpCollisionFilterList.h"
#include "types/_nested.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9a10[];
extern "C" char DAT_1419e9a28[];
extern "C" char DAT_1419e9a50[];
extern "C" char DAT_1419e9a68[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCollisionFilterList* sub_140b3f940(hkpCollisionFilterList* self, clib::hkArray* object /* src: GUESS (low) */) {
    int index = 0;
    hkpCollisionFilter_ctor((char*)self);
    (*(void**)self) = hkpCollisionFilterList_vftable;
    (*(void **)&static_cast<hkpCollidableCollidableFilter&>(*(self))) = hkpCollisionFilterList_vftable_10;
    (*(void **)&static_cast<hkpShapeCollectionFilter&>(*(self))) = hkpCollisionFilterList_vftable_18;
    (*(void **)&static_cast<hkpRayShapeCollectionFilter&>(*(self))) = hkpCollisionFilterList_vftable_20;
    (*(void **)&static_cast<hkpRayCollidableFilter&>(*(self))) = hkpCollisionFilterList_vftable_28;
    self->collisionFilters.data = nullptr;
    self->collisionFilters.size = 0;
    self->collisionFilters.capacityAndFlags = 0x80000000u;
    self->type = 3;
    {
        int cap = self->collisionFilters.capacityAndFlags & 0x3fffffff;
        if (cap < object->size) {
            if (self->collisionFilters.capacityAndFlags >= 0) {
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(0, (unsigned)(cap * 8));
            }
            int allocSize = 8 * object->size;
            void* r = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocSize);
            self->collisionFilters.data = r;
            self->collisionFilters.capacityAndFlags = allocSize / 8;
        }
    }
    void** data = (void**)self->collisionFilters.data;
    int unk08 = object->size;
    self->collisionFilters.size = unk08;
    if (unk08 > 0) {
        char* src = (char*)object->data;
        ptrdiff_t sourceOffset = src - (char*)data;
        do {
            *data = *(void**)((char*)data + sourceOffset);
            ++data;
            --unk08;
        } while (unk08);
    }
    if (self->collisionFilters.size > 0) {
        ptrdiff_t off = 0;
        do {
            hkReferencedObject_AddReference(*(char**)((char*)self->collisionFilters.data + off));
            ++index;
            off += 8;
        } while (index < self->collisionFilters.size);
    }
    return self;
}
