// name: hkaRagdollInstance::hkaRagdollInstance_140bf34e0  // src: EXE (constructor, RTTI: sets the vtable of hkaRagdollInstance and the reference count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf34e0: hkaRagdollInstance-style ctor; init fields, base init, grow int array at +0x30 and fill with indices.
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"
#include "global_names.h"  // global names

struct PtrArr;
struct ArrData;
extern "C" char DAT_141a09e10[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkaRagdollInstance_commonInit(hkaRagdollInstance* self, PtrArr* bodyList, PtrArr* constraintList, void* newSkeleton);  // 140bf51f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkaRagdollInstance* sub_140bf34e0(hkaRagdollInstance* self, char* rigidBodies, char* constraints, hkaSkeleton* skeleton) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkaRagdollInstance_vftable;
    int index = 0;
    self->rigidBodies.data = 0;
    self->rigidBodies.size = 0;
    self->rigidBodies.capacityAndFlags = 0x80000000;
    self->constraints.data = 0;
    self->constraints.size = 0;
    self->constraints.capacityAndFlags = 0x80000000;
    self->boneToRigidBodyMap.data = 0;
    self->boneToRigidBodyMap.size = 0;
    self->boneToRigidBodyMap.capacityAndFlags = 0x80000000;
    self->skeleton = 0;
    hkaRagdollInstance_commonInit(self, (PtrArr*)rigidBodies, (PtrArr*)constraints, skeleton);
    int unk30 = skeleton->bones.size;
    int capacity = self->boneToRigidBodyMap.capacityAndFlags & 0x3fffffff;
    if (capacity < unk30) {
        int doubledCapacity = 2 * capacity;
        int newCapacity = skeleton->bones.size;
        if (unk30 < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->boneToRigidBodyMap, newCapacity, 4);
    }
    self->boneToRigidBodyMap.size = unk30;
    if (skeleton->bones.size > 0) {
        long long offset = 0;
        do {
            offset += 4;
            *(int*)((char*)self->boneToRigidBodyMap.data + offset - 4) = index++;
        } while (index < skeleton->bones.size);
    }
    return self;
}
