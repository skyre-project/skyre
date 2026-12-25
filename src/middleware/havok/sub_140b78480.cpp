// name: hkpConstraintChainInstance::~hkpConstraintChainInstance  // src: LE_MAP (??1hkpConstraintChainInstance@@UAE@XZ, matched by the vtables it references: hkpConstraintChainInstance)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b78480: hkpConstraintChainInstance teardown (vtable set, release children, free array, tail-call base dtor)
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpConstraintChainInstance.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpConstraintInstance_dtor_63740(hkpConstraintInstance* self);  // 140b63740
extern "C" char DAT_1419f3bf0[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b78480(hkpConstraintChainInstance* self) {
    int index = 0;
    *(void**)self = hkpConstraintChainInstance_vftable;
    if (self->chainedEntities.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->chainedEntities.data + offset));
            ++index;
            offset += 8;
        } while (index < self->chainedEntities.size);
    }
    hkReferencedObject_RemoveReference((RefObj*)self->action);
    int capacityAndFlags = self->chainedEntities.capacityAndFlags;
    self->chainedEntities.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->chainedEntities.data, (unsigned int)(((unsigned)capacityAndFlags & 0x3fffffffu) << 3));
    }
    self->chainedEntities.data = 0;
    self->chainedEntities.capacityAndFlags = 0x80000000;
    return hkpConstraintInstance_dtor_63740(self);
}
