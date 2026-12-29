// name: hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts; releases its counted members and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba6510: hkpPhysicsSystemWithContacts dtor body (vptr reset, release entries, free array, tail-call base dtor)
#include "types/hkMemoryAllocator.h"
#include "types/hkpPhysicsSystem.h"
#include "types/hkpPhysicsSystemWithContacts.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void** hkpPhysicsSystem_dtor_7a420(hkpPhysicsSystem* self);  // 140b7a420
extern "C" char DAT_1419fa790[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140ba6510(hkpPhysicsSystemWithContacts* self) {
    long long size = self->contacts.size;
    long long index = 0;
    *(void**)self = hkpPhysicsSystemWithContacts_vftable;
    for (; index < size; ++index)
        hkReferencedObject_RemoveReference((RefObj*)((void**)self->contacts.data)[index]);
    int capacityAndFlags = self->contacts.capacityAndFlags;
    self->contacts.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->contacts.data, (capacityAndFlags & 0x3fffffff) << 3);
    }
    self->contacts.data = 0;
    self->contacts.capacityAndFlags = 0x80000000u;
    return hkpPhysicsSystem_dtor_7a420(self);
}
