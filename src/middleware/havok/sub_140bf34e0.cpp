// name: hkaRagdollInstance::hkaRagdollInstance_140bf34e0  // src: EXE (constructor, RTTI: sets the vtable of hkaRagdollInstance and the reference count)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf34e0: hkaRagdollInstance-style ctor; init fields, base init, grow int array at +0x30 and fill with indices.
#include "types/hkaRagdollInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf34e0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf34e0_a4 {
    unsigned char _pad_0[0x30];
    int capacity;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bf34e0_a4) == 0x38, "Struct_140bf34e0_a4 layout");
}
struct PtrArr;
struct ArrData;
extern "C" char DAT_141a09e10[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkaRagdollInstance_commonInit(hkaRagdollInstance* self, PtrArr* bodyList, PtrArr* constraintList, void* newSkeleton);  // 140bf51f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkaRagdollInstance* sub_140bf34e0(hkaRagdollInstance* self, char* rigidBodies, char* constraints, Struct_140bf34e0_a4* skeleton) {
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
    int unk30 = skeleton->capacity;
    int capacity = self->boneToRigidBodyMap.capacityAndFlags & 0x3fffffff;
    if (capacity < unk30) {
        int doubledCapacity = 2 * capacity;
        int newCapacity = skeleton->capacity;
        if (unk30 < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->boneToRigidBodyMap, newCapacity, 4);
    }
    self->boneToRigidBodyMap.size = unk30;
    if (skeleton->capacity > 0) {
        long long offset = 0;
        do {
            offset += 4;
            *(int*)((char*)self->boneToRigidBodyMap.data + offset - 4) = index++;
        } while (index < skeleton->capacity);
    }
    return self;
}
