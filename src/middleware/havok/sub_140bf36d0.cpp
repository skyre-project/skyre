// name: hkaRagdollInstance::~hkaRagdollInstance  // src: LE_MAP (??1hkaRagdollInstance@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaRagdollInstance)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkaRagdollInstance destructor body: release child arrays and refs, reset vtable, return hkBaseObject vtable.
#include "types/hkaRagdollInstance.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141a09e10[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140bf36d0(hkaRagdollInstance* self) {
    *(void**)self = hkaRagdollInstance_vftable;
    int index = 0;
    if (self->rigidBodies.size > 0) {
        long long offset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->rigidBodies.data + offset));
            ++index;
            offset += 8;
        } while (index < self->rigidBodies.size);
    }
    int constraintIndex = 0;
    if (self->constraints.size > 0) {
        long long constraintOffset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)(constraintOffset + (char*)self->constraints.data));
            ++constraintIndex;
            constraintOffset += 8;
        } while (constraintIndex < self->constraints.size);
    }
    char* oldSkeleton = (char*)self->skeleton;
    if (oldSkeleton)
        hkReferencedObject_RemoveReference((RefObj*)oldSkeleton);
    self->skeleton = nullptr;
    int capacityAndFlags = self->boneToRigidBodyMap.capacityAndFlags;
    self->boneToRigidBodyMap.size = 0;
    if (capacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->boneToRigidBodyMap.data, 4 * (capacityAndFlags & 0x3fffffff));
    self->boneToRigidBodyMap.data = 0;
    self->boneToRigidBodyMap.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->constraints.capacityAndFlags;
    self->constraints.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->constraints.data, 8 * (reloadedCapacityAndFlags & 0x3fffffff));
    self->constraints.data = 0;
    self->constraints.capacityAndFlags = 0x80000000;
    int storageFlags = self->rigidBodies.capacityAndFlags;
    self->rigidBodies.size = 0;
    if (storageFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->rigidBodies.data, 8 * (storageFlags & 0x3fffffff));
    self->rigidBodies.data = 0;
    self->rigidBodies.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
