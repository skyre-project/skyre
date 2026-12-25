// name: hkpDisplayBindingData::~hkpDisplayBindingData_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpDisplayBindingData::~hkpDisplayBindingData; releases its counted members, frees its arrays and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b9bab0: hkBaseObject-style teardown of two ref-pointer arrays (+0x10 and +0x20), then set vftable and return it.
#include "types/hkpDisplayBindingData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b9bab0(hkpDisplayBindingData* self) {
    void** data = (void**)self->physicsSystemBindings.data;
    long long i = self->physicsSystemBindings.size - 1;
    for (; i >= 0; data[i--] = 0) {
        void* physicsSystem = data[i];
        if (physicsSystem)
            hkReferencedObject_RemoveReference((RefObj*)physicsSystem);
    }
    int capacityAndFlags = self->physicsSystemBindings.capacityAndFlags;
    self->physicsSystemBindings.size = 0;
    if (capacityAndFlags >= 0) {
        unsigned int sz = ((unsigned int)capacityAndFlags & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->physicsSystemBindings.data, sz);
    }
    self->physicsSystemBindings.data = 0;
    self->physicsSystemBindings.capacityAndFlags = 0x80000000u;

    void** rigidBodyData = (void**)self->rigidBodyBindings.data;
    long long j = self->rigidBodyBindings.size - 1;
    for (; j >= 0; rigidBodyData[j--] = 0) {
        void* rigidBody = rigidBodyData[j];
        if (rigidBody)
            hkReferencedObject_RemoveReference((RefObj*)rigidBody);
    }
    int reloadedCapacityAndFlags = self->rigidBodyBindings.capacityAndFlags;
    self->rigidBodyBindings.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        unsigned int sz2 = ((unsigned int)reloadedCapacityAndFlags & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->rigidBodyBindings.data, sz2);
    }
    self->rigidBodyBindings.data = 0;
    self->rigidBodyBindings.capacityAndFlags = 0x80000000u;

    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
