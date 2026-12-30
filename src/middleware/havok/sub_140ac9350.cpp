// name: hkbRagdollDriver::mapHighResPoseLocalToLowResPoseLocal  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; uses the skeleton mapper with stack buffers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac9350: TLS scratch-buffer allocate, fill via helpers, release tail blocks.
#include "types/hkbCharacterSetup.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeletonMapper.h"
#include "types/hkaSkeleton.h"
#include "types/hkbRagdollDriver.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_140ac9350_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9350_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ac9350_result) == 0x30, "Struct_140ac9350_result layout");
}

namespace {
// Struct_140ac9350_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9350_v15 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ac9350_v15) == 0x30, "Struct_140ac9350_v15 layout");
}

namespace {
// Struct_140ac9350_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9350_val {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac9350_val) == 0x28, "Struct_140ac9350_val layout");
}

namespace {
// Struct_140ac9350_val2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9350_val2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ac9350_val2) == 0x28, "Struct_140ac9350_val2 layout");
}

struct Lifo;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkaSkeletonUtils_transformLocalPoseToModelPose(unsigned int a, void* b, void* c, void* d);  // 140bf1250
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(hkaSkeletonMapper* a, void* b, void* c, void* d, int e);  // 140becaa0
extern "C" void hkaSkeletonUtils_transformModelPoseToLocalPose(unsigned int a, void* b, void* c, void* d);  // 140bf1410
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430

struct Opaque_140ac9350_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac9350_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ac9350(hkbRagdollDriver* self, Opaque_140ac9350_a2* poseLocal /* src: GUESS (medium) */, Opaque_140ac9350_a3* poseLocalOut /* src: GUESS (medium) */) {
    hkaSkeletonMapper* r15 = (hkaSkeletonMapper*)(char*)((hkbCharacterSetup*)(*(char**)&self->character->setup))->animationToRagdollSkeletonMapper;
    hkaSkeleton* r13 = r15->mapping.skeletonB;
    hkaSkeleton* skeletonA = r15->mapping.skeletonA;
    unsigned int size = skeletonA->bones.size;
    unsigned int reloadedSize = r13->bones.size;

    hkMemoryRouter* val = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* current = (char*)val->stack.cur;
    int allocBytes = (0x30 * size + 0x7F) & 0xFFFFFF80;
    char* newCurrent = current + allocBytes;
    if (allocBytes > val->stack.slabSize || (uintptr_t)newCurrent > (uintptr_t)val->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)val, allocBytes);
    else
        val->stack.cur = newCurrent;

    hkMemoryRouter* val2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* reloadedCurrent = (char*)val2->stack.cur;
    int alignedSize = (0x30 * reloadedSize + 0x7F) & 0xFFFFFF80;
    char* secondCurrent = reloadedCurrent + alignedSize;
    if (alignedSize > val2->stack.slabSize || (uintptr_t)secondCurrent > (uintptr_t)val2->stack.end)
        reloadedCurrent = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)val2, alignedSize);
    else
        val2->stack.cur = secondCurrent;

    hkaSkeletonUtils_transformLocalPoseToModelPose(size, skeletonA->parentIndices.data, poseLocal, current);
    hkaSkeletonUtils_transformLocalPoseToModelPose(reloadedSize, r13->parentIndices.data, r13->referencePose.data, reloadedCurrent);
    hkaSkeletonMapper_mapPose_ecaa0(r15, current, r13->referencePose.data, reloadedCurrent, 2);
    hkaSkeletonUtils_transformModelPoseToLocalPose(reloadedSize, r13->parentIndices.data, reloadedCurrent, poseLocalOut);

    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int trimBytes = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > memoryRouter->stack.slabSize || reloadedCurrent + trimBytes != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == reloadedCurrent)
        hkLifoAllocator_slowBlockFree(memoryRouter, reloadedCurrent, trimBytes);
    else
        memoryRouter->stack.cur = reloadedCurrent;

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int maskedBits = (allocBytes + 0xF) & 0xFFFFFFF0;
    if (allocBytes > result->stack.slabSize || current + maskedBits != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == current)
        return hkLifoAllocator_slowBlockFree(result, current, maskedBits);
    result->stack.cur = current;
    return result;
}
