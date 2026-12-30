// name: hkpPhysicsSystem::~hkpPhysicsSystem  // src: HAVOK_SDK (similar code, object vote 0.922, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpPhysicsSystem::~hkpPhysicsSystem(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7a420: hkPhysicsSystem-style teardown; resets four count-guarded arrays and rebinds the vptr to hkBaseObject.
#include "types/hkpPhysicsSystem.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419f4a70[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpPhysicsSystem_removeAll(hkpPhysicsSystem*);  // 140b7aa70
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b7a420(hkpPhysicsSystem* self) {
    *(void**)self = hkpPhysicsSystem_vftable;
    hkpPhysicsSystem_removeAll(self);
    hkStringPtr_dtor(&self->name);
    int capacityAndFlags = self->phantoms.capacityAndFlags;
    self->phantoms.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->phantoms.data, (capacityAndFlags & 0x3fffffff) * 8);
    self->phantoms.data = 0;
    self->phantoms.capacityAndFlags = 0x80000000u;

    int storageFlags = self->actions.capacityAndFlags;
    self->actions.size = 0;
    if (storageFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->actions.data, (storageFlags & 0x3fffffff) * 8);
    self->actions.data = 0;
    self->actions.capacityAndFlags = 0x80000000u;

    int reloadedCapacityAndFlags = self->constraints.capacityAndFlags;
    self->constraints.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->constraints.data, (reloadedCapacityAndFlags & 0x3fffffff) * 8);
    self->constraints.data = 0;
    self->constraints.capacityAndFlags = 0x80000000u;

    int rbCap = self->rigidBodies.capacityAndFlags;
    self->rigidBodies.size = 0;
    if (rbCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->rigidBodies.data, (rbCap & 0x3fffffff) * 8);
    self->rigidBodies.data = 0;
    self->rigidBodies.capacityAndFlags = 0x80000000u;

    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
