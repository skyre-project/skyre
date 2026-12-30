// name: hkbRagdollDriver::initRagdollPoseAndVelocity  // src: HAVOK_SDK (declared in hkbRagdollDriver.h (context, generatorOutput, ...); sets the ragdoll to the sampled pose)
// sub_140ac96d0: samples animation pose, optionally blends reference pose, and applies to skeleton
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkbRagdollDriver.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_copy3Transforms_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_copy3Transforms_p {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140ac96d0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac96d0_a2 {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (low)
};
}

namespace {
// Struct_140ac96d0_p3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac96d0_p3 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x2A];
    short partialLength;                        // 32  src: GUESS (low)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140ac96d0_p3) == 0x38, "Struct_140ac96d0_p3 layout");
}

namespace {
// Struct_140ac96d0_p3_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac96d0_p3_2 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac96d0_p3_2) == 0x16, "Struct_140ac96d0_p3_2 layout");
}

namespace {
// Struct_140ac96d0_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac96d0_v35 {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac96d0_v35) == 0x24, "Struct_140ac96d0_v35 layout");
}

namespace {
// Struct_140ac96d0_v77: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac96d0_v77 {
    unsigned char _pad_0[0x20];
    void* partialSkel;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* skeletonMapper;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac96d0_v77) == 0x38, "Struct_140ac96d0_v77 layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifoEnd;
};

struct QsTransform {
    __m128 translation;
    __m128 rotation;
    __m128 scale;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" __m128 DAT_141829440;
extern "C" float DAT_141b5be28;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" void hkbRagdollDriver_scalePose(unsigned char toAnim, int count, void* source, void* arr, float param_5);  // 140ac9010
extern "C" void hkbRagdollDriver_scaleTransf(unsigned char param_1, const void* param_2, void* param_3);  // 140ac9090
extern "C" void* hkbContext_getWorld(void* self);  // 140acae70
extern "C" void sub_140acb120();
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void* hkbLodUtils_computeFullPoseModelFromPartialPoseLocal(void* poseLocal, int a2, hkaSkeleton* skeleton, void** filled, void* poseWorldOut);  // 140ad8530
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(void* mapper, void* poseA, void* poseBLocal, void* poseOut, int constraintSource);  // 140becaa0
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int numTransforms, long long parentIndices, __int64 poseLocal, __int64 poseWorldOut);  // 140bf1250
extern "C" void hkaRagdollInstance_setPoseModelSpace(hkaRagdollInstance* ragdoll, void* pose, void* parent);  // 140bf4310
extern "C" void hkaRagdollInstance_setPoseAndVelocities(hkaRagdollInstance* self, void* curLocal, void* curWorld, void* tgtLocal, void* tgtWorld, float dt);  // 140bf45a0

namespace {
__forceinline void* lifoAlloc(int numElems, int& outSize) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = (numElems * 0x30 + 0x7F) & ~0x7F;
    outSize = sz;
    char* cur = lifo->cur;
    char* next = cur + sz;
    if (sz <= lifo->slabSize && (uintptr_t)next <= (uintptr_t)lifo->end) {
        lifo->cur = next;
        return cur;
    }
    return hkLifoAllocator_allocateFromNewSlab(lifo, sz);
}

__forceinline void* lifoAllocSize(int sz) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* cur = lifo->cur;
    char* next = cur + sz;
    if (sz <= lifo->slabSize && (uintptr_t)next <= (uintptr_t)lifo->end) {
        lifo->cur = next;
        return cur;
    }
    return hkLifoAllocator_allocateFromNewSlab(lifo, sz);
}

__forceinline void lifoFree(void* p, int sz) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aligned = (sz + 0xF) & ~0xF;
    if (sz <= lifo->slabSize && (char*)p + aligned == lifo->cur && lifo->firstNonLifoEnd != p) {
        lifo->cur = (char*)p;
    } else {
        hkLifoAllocator_slowBlockFree(lifo, p, aligned);
    }
}

__forceinline void copy3Transforms(uint32_t* dst, const uint32_t* src) {
    int count = 3;
    uint32_t* p = dst + 2;
    ptrdiff_t diff = (const char*)src - (const char*)dst;
    do {
        uint32_t v1 = *(const uint32_t*)((const char*)p + diff - 4);
        --count;
        uint32_t v2 = *(const uint32_t*)((const char*)p + diff);
        uint32_t v3 = *(const uint32_t*)&((Struct_copy3Transforms_p*)((char*)p + diff))->unk04;
        uint32_t v0 = *(const uint32_t*)((const char*)p + diff - 8);
        p[-2] = v0;
        p[-1] = v1;
        p[0] = v2;
        p[1] = v3;
        p += 4;
    } while (count > 0);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ac96d0(hkbRagdollDriver* driver /* src: GUESS (medium) */, char** context /* src: GUESS (medium) */, void** output /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    hkaRagdollInstance* v4 = driver->ragdoll;
    hkaSkeleton* skel = v4->skeleton;
    Struct_140ac96d0_v77* retargetInfo = (Struct_140ac96d0_v77*)((Struct_140ac96d0_a2*)(*context))->setup;
    int count = skel->bones.size;
    hkaSkeleton* partialSkel = (hkaSkeleton*)retargetInfo->partialSkel;

    int sz10;
    void* buf9 = lifoAlloc(count, sz10);

    hkaSkeletonUtils_transformLocalPoseToModelPose(skel->bones.size, (long long)skel->parentIndices.data, (long long)skel->referencePose.data, (__int64)buf9);

    int sz15;
    void* buf14 = lifoAlloc(skel->bones.size, sz15);
    void* buf18 = lifoAllocSize(sz10);

    copy3Transforms((uint32_t*)buf14, (const uint32_t*)buf9);

    int partialCount = partialSkel->bones.size;
    int sz30;
    void* buf29 = lifoAlloc(partialCount, sz30);

    void* poseSource;
    if (driver->lastPoseLocal) {
        poseSource = hkbCharacter_accessPoseLocal((char*)driver->character);
    } else {
        Struct_140ac96d0_p3* p3 = (Struct_140ac96d0_p3*)*output;
        poseSource = (char*)p3 + p3->poseOffset;
    }

    int partialLen;
    if (driver->lastPoseLocal) {
        partialLen = partialCount;
    } else {
        Struct_140ac96d0_p3* p3 = (Struct_140ac96d0_p3*)*output;
        if (p3->trackCount <= 2) {
            partialLen = 0;
        } else {
            partialLen = p3->partialLength;
        }
    }

    hkbLodUtils_computeFullPoseModelFromPartialPoseLocal(poseSource, partialLen, partialSkel, nullptr, buf29);
    hkaSkeletonMapper_mapPose_ecaa0(retargetInfo->skeletonMapper, buf29, skel->referencePose.data, buf14, 2);

    Struct_140ac96d0_v35* scaleInfo = (Struct_140ac96d0_v35*)*(char**)&driver->character->worldFromModel;
    float f36 = scaleInfo->scale;
    hkbRagdollDriver_scalePose(1, count, buf14, buf18, f36);

    Struct_140ac96d0_p3_2* p3_2 = (Struct_140ac96d0_p3_2*)*output;
    QsTransform trans78;
    hkbRagdollDriver_scaleTransf(1, (char*)p3_2 + (int16_t)p3_2->worldFromModelOffset, &trans78);
    __m128 scaleVec = kVec4_1;
    trans78.scale = scaleVec;

    lifoFree(buf29, sz30);

    if (driver->lastPoseLocal && dt > 0.0f) {
        int sz42;
        void* buf41 = lifoAlloc(skel->bones.size, sz42);

        copy3Transforms((uint32_t*)buf41, (const uint32_t*)buf9);

        int sz52;
        void* buf51 = lifoAlloc(partialSkel->bones.size, sz52);

        hkbLodUtils_computeFullPoseModelFromPartialPoseLocal((void*)driver->lastPoseLocal, *(int*)&driver->lastPoseBoneCount, partialSkel, nullptr, buf51);
        hkaSkeletonMapper_mapPose_ecaa0(retargetInfo->skeletonMapper, buf51, skel->referencePose.data, buf41, 2);

        lifoFree(buf51, sz52);

        ((void (*)(void*))sub_140acb120)(context);

        int sz59;
        void* buf58 = lifoAlloc(skel->bones.size, sz59);

        hkbRagdollDriver_scalePose(1, skel->bones.size, buf41, buf58, kFloat_1_copy10);

        QsTransform trans80;
        hkbRagdollDriver_scaleTransf(1, &driver->lastWorldFromModel, &trans80);
        trans80.scale = scaleVec;

        hkaRagdollInstance_setPoseAndVelocities(v4, buf58, &trans80, buf18, &trans78, dt);

        ((void (*)(void*))sub_140acb120)(context);

        lifoFree(buf58, sz59);
        lifoFree(buf41, sz42);
    } else {
        if (hkbContext_getWorld(context)) {
            ((void (*)(void*))sub_140acb120)(context);
            hkaRagdollInstance_setPoseModelSpace(v4, buf18, &trans78);
            ((void (*)(void*))sub_140acb120)(context);
        } else {
            hkaRagdollInstance_setPoseModelSpace(v4, buf18, &trans78);
        }
    }

    lifoFree(buf18, sz10);
    lifoFree(buf14, sz15);
    lifoFree(buf9, sz10);
}
