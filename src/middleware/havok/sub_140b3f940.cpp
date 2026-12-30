// name: hkpCollisionFilterList::hkpCollisionFilterList_140b3f940  // src: EXE (constructor, RTTI: sets the vtable of hkpCollisionFilterList)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3f940: hkpCollisionFilterList-style array ctor (base ctor, vtable slots, vfunc alloc, copy, per-entry call)
#include "types/hkpCollisionFilterList.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b3f940_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3f940_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* hkpCollisionFilterListVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b3f940_a1) == 0x30, "Struct_140b3f940_a1 layout");
}

namespace {
// Struct_140b3f940_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3f940_a2 {
    void* filters;                        // 00  src: GUESS (medium)
    int filterCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b3f940_a2) == 0x10, "Struct_140b3f940_a2 layout");
}

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9a10[];
extern "C" char DAT_1419e9a28[];
extern "C" char DAT_1419e9a50[];
extern "C" char DAT_1419e9a68[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCollisionFilterList* sub_140b3f940(hkpCollisionFilterList* self, Struct_140b3f940_a2* object /* src: GUESS (low) */) {
    int index = 0;
    hkpCollisionFilter_ctor((char*)self);
    (*(void**)self) = hkpCollisionFilterList_vftable;
    ((Struct_140b3f940_a1*)self)->hkpCollisionFilterListVtbl = hkpCollisionFilterList_vftable_10;
    ((Struct_140b3f940_a1*)self)->unk18 = hkpCollisionFilterList_vftable_18;
    ((Struct_140b3f940_a1*)self)->unk20 = hkpCollisionFilterList_vftable_20;
    ((Struct_140b3f940_a1*)self)->unk28 = hkpCollisionFilterList_vftable_28;
    self->collisionFilters.data = nullptr;
    self->collisionFilters.size = 0;
    self->collisionFilters.capacityAndFlags = 0x80000000u;
    self->type = 3;
    {
        int cap = self->collisionFilters.capacityAndFlags & 0x3fffffff;
        if (cap < object->filterCount) {
            if (self->collisionFilters.capacityAndFlags >= 0) {
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(0, (unsigned)(cap * 8));
            }
            int allocSize = 8 * object->filterCount;
            void* r = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocSize);
            self->collisionFilters.data = r;
            self->collisionFilters.capacityAndFlags = allocSize / 8;
        }
    }
    void** data = (void**)self->collisionFilters.data;
    int unk08 = object->filterCount;
    self->collisionFilters.size = unk08;
    if (unk08 > 0) {
        char* src = (char*)object->filters;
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
