// name: hkbRagdollDriver::mapHighResPoseLocalToLowResPoseWorld  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; maps the pose, then takes it to world space)
// locals: src: GUESS (confidence: medium) (named from their use)
// Bump-allocates two 0x30-scaled scratch blocks from the TLS Lifo arena, runs the record init/copy helpers, and releases the blocks.
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeletonMapper.h"
#include "types/hkaSkeleton.h"
#include "types/Struct_140ac6ce0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac9510_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9510_p {
    unsigned char _pad_0[0x30];
    void* mapper;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* mappingData;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac9510_p) == 0x58, "Struct_140ac9510_p layout");
}

namespace {
// Struct_140ac9510_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9510_v20 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ac9510_v20) == 0x38, "Struct_140ac9510_v20 layout");
}

namespace {
// Struct_140ac9510_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9510_v4 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140ac9510_v4) == 0x20, "Struct_140ac9510_v4 layout");
}

namespace {
// Struct_140ac9510_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac9510_v5 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140ac9510_v5) == 0x40, "Struct_140ac9510_v5 layout");
}
struct Lifo {
    char p0[0x10];
    int lim;
    int p14;
    char* cur;
    char* end;
    char* last;
};

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkaSkeletonUtils_transformLocalPoseToModelPose(unsigned int n, void* a, void* b, void* c);  // 140bf1250
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(hkaSkeletonMapper* a, void* b, void* c, void* d, int e);  // 140becaa0
extern "C" void hkQsTransform_SetMulArray(unsigned int n, void* a, void* b, void* c);  // 140bf1440

struct Opaque_140ac9510_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac9510_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ac9510_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140ac9510(Struct_140ac6ce0* self, Opaque_140ac9510_a2* highResPoseLocal, Opaque_140ac9510_a3* worldFromModel, Opaque_140ac9510_a4* lowResPoseWorld) {
    Struct_140ac9510_p* p = (Struct_140ac9510_p*)self->unk80;
    p = (Struct_140ac9510_p*)p->mappingData;
    hkaSkeletonMapper* unk30 = (hkaSkeletonMapper*)p->mapper;
    hkaSkeleton* skeletonB = unk30->mapping.skeletonB;
    hkaSkeleton* skeletonA = unk30->mapping.skeletonA;
    unsigned int size = skeletonA->bones.size;
    unsigned int reloadedSize = skeletonB->bones.size;

    hkMemoryRouter* lf = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* current = (char*)lf->stack.cur;
    int allocBytes = (0x30 * size + 0x7F) & 0xFFFFFF80;
    char* newCurrent = current + allocBytes;
    if (allocBytes > lf->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)lf->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lf, allocBytes);
    else
        lf->stack.cur = newCurrent;

    hkMemoryRouter* lf2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* reloadedCurrent = (char*)lf2->stack.cur;
    int alignedSize = (0x30 * reloadedSize + 0x7F) & 0xFFFFFF80;
    char* secondCurrent = reloadedCurrent + alignedSize;
    if (alignedSize > lf2->stack.slabSize || (unsigned long long)secondCurrent > (unsigned long long)lf2->stack.end)
        reloadedCurrent = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lf2, alignedSize);
    else
        lf2->stack.cur = secondCurrent;

    hkaSkeletonUtils_transformLocalPoseToModelPose(size, skeletonA->parentIndices.data, highResPoseLocal, current);
    hkaSkeletonUtils_transformLocalPoseToModelPose(reloadedSize, skeletonB->parentIndices.data, skeletonB->referencePose.data, reloadedCurrent);
    hkaSkeletonMapper_mapPose_ecaa0(unk30, current, skeletonB->referencePose.data, reloadedCurrent, 2);
    hkQsTransform_SetMulArray(reloadedSize, worldFromModel, reloadedCurrent, lowResPoseWorld);

    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int trimBytes = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > memoryRouter->stack.slabSize || reloadedCurrent + trimBytes != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == reloadedCurrent)
        hkLifoAllocator_slowBlockFree((Lifo*)memoryRouter, reloadedCurrent, trimBytes);
    else
        memoryRouter->stack.cur = reloadedCurrent;

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int maskedBits = (allocBytes + 0xF) & 0xFFFFFFF0;
    if (allocBytes > result->stack.slabSize || current + maskedBits != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == current)
        return (unsigned int*)hkLifoAllocator_slowBlockFree((Lifo*)result, current, maskedBits);
    result->stack.cur = current;
    return (unsigned int*)result;
}
