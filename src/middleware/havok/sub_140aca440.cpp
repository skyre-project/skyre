// name: hkbRagdollDriver::mapRagdollPoseToHighRes  // src: GUESS (confidence: medium) (maps the ragdoll's world pose back to the animation skeleton and blends it into the output pose)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aca440: updates/blends pose and bone transforms using TLS Lifo scratch buffers
// v87/v91 16-aligned like retail (see the declarations).
#include "types/hkMemoryAllocator.h"
#include "types/hkaSkeleton.h"
#include "types/Struct_140ac8b80.h"
#include "types/hkbGeneratorOutput__Tracks.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aca440_unk80: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca440_unk80 {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_inOut_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca440_inOut_b {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca440_x50 {
    unsigned char _pad_0[0x20];
    char* animationSkeleton;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_inOut: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aca440_inOut {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_outputHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aca440_outputHeader {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_pA3_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca440_pA3_b {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_secondHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aca440_secondHeader {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca440_unk40 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_x50_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aca440_x50_b {
    unsigned char _pad_0[0x28];
    void* ragdollToAnimationMapper;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140aca440_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aca440_v40 {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aca440_v40) == 0x28, "Struct_140aca440_v40 layout");
}

namespace {
// Struct_140aca440_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aca440_a1 {
    unsigned char _pad_0[0x50];
    unsigned short firstMatchBone;               // 50  src: GUESS (low)
    unsigned short secondMatchBone;               // 52  src: GUESS (low)
    unsigned short thirdMatchBone;               // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140aca440_a1) == 0x56, "Struct_140aca440_a1 layout");
}

namespace {
// Struct_140aca440_unk88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aca440_unk88 {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aca440_unk88) == 0x48, "Struct_140aca440_unk88 layout");
}

namespace {
// Struct_140aca440_pA3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aca440_pA3 {
    unsigned char _pad_0[0x14];
    short rootTransformOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1E];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aca440_pA3) == 0x36, "Struct_140aca440_pA3 layout");
}

namespace {
// Struct_140aca440_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aca440_v29 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140aca440_v29) == 0x16, "Struct_140aca440_v29 layout");
}

namespace {
// Struct_140aca440_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aca440_v36 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140aca440_v36) == 0x16, "Struct_140aca440_v36 layout");
}

namespace {
// Struct_140aca440_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aca440_v16 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aca440_v16) == 0x34, "Struct_140aca440_v16 layout");
}

namespace {
// Struct_140aca440_v27_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aca440_v27::unk40; class not known)
struct Struct_140aca440_v27_unk40 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140aca440_v27_unk40) == 0x38, "Struct_140aca440_v27_unk40 layout");
}

namespace {
// Struct_140aca440_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aca440_v27 {
    unsigned char _pad_0[0x30];
    void* animationToRagdollMapper;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    Struct_140aca440_v27_unk40* matchingParams;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140aca440_v27) == 0x48, "Struct_140aca440_v27 layout");
}

namespace {
// Struct_140aca440_v39: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aca440_v39 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0xC];
    unsigned short unk14;  // 14
    unsigned char _pad_16[0x1C];
    unsigned short unk32;               // 32
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140aca440_v39) == 0x38, "Struct_140aca440_v39 layout");
}

namespace {
// Struct_140aca440_v84: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aca440_v84 {
    unsigned char _pad_0[0x18];
    void* parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int numTransforms;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    void* referencePose;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aca440_v84) == 0x40, "Struct_140aca440_v84 layout");
}

namespace {
// Struct_140aca440_v92: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aca440_v92 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140aca440_v92) == 0x38, "Struct_140aca440_v92 layout");
}

namespace {
struct Lifo {
    void* unk0;
    void* unk8;
    int32_t slabSize;
    int32_t pad14;
    uintptr_t cur;
    uintptr_t end;
    uintptr_t firstNonEmpty;
};

struct TempArray {
    void* data;
    uint32_t size;
    int32_t capAndFlags;
    uint64_t unk10[4];
};

struct Transform3 {
    __m128 v[3];
};

__forceinline void* lifoAlloc(uint32_t tlsIdx, int32_t allocSize, void* (*slowAlloc)(Lifo*, int)) {
    Lifo* lifo = (Lifo*)TlsGetValue(tlsIdx);
    uintptr_t p = lifo->cur;
    uintptr_t next = p + (intptr_t)allocSize;
    if (allocSize > lifo->slabSize || next > lifo->end) {
        return slowAlloc(lifo, allocSize);
    }
    lifo->cur = next;
    return (void*)p;
}

__forceinline void lifoFree(uint32_t tlsIdx, void* p, int32_t allocSize, void* (*slowFree)(Lifo*, void*, int)) {
    Lifo* lifo = (Lifo*)TlsGetValue(tlsIdx);
    int32_t aligned = (allocSize + 0xF) & ~0xF;
    if (allocSize > lifo->slabSize || (uintptr_t)p + (intptr_t)aligned != lifo->cur || lifo->firstNonEmpty == (uintptr_t)p) {
        slowFree(lifo, p, aligned);
    } else {
        lifo->cur = (uintptr_t)p;
    }
}
}  // namespace

extern "C" uint32_t DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" float DAT_141b5be28;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" bool sub_140ac6af0(void* self);
extern "C" bool sub_140ac6b20(void* obj);
extern "C" void* sub_140ac6cc0(void* self);
extern "C" void hkbRagdollDriver_scaleTransf(void* a1, void* a2, void* a3);  // 140ac9090
extern "C" void hkbGeneratorOutput_setAllPoseBonesValid(char** output);  // 140ad84b0
extern "C" void hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670(char** trackRef, void* skeleton, void* poseWorldOut);  // 140ad8670
extern "C" void hkbGeneratorOutputUtils_setPoseLocalSpaceMapped(void* poseA, char** outputRef, void* mapper, void* poseOut);  // 140ad8860
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(void* mapper, void* poseA, void* poseBLocal, void* poseOut, int constraintSource);  // 140becaa0
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int numTransforms, void* parentIndices, __int64 poseLocal, __int64 poseWorldOut);  // 140bf1250
extern "C" long long hkaSkeletonUtils_transformModelPoseToLocalPose(int numTransforms, void* parentIndices, void* poseWorld, long long poseLocalOut);  // 140bf1410
extern "C" void sub_140bf1590(int count, void* parent, void* in, void* out);
extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long poseA, long long poseB, float t, __m128* out);  // 140bf1d70
extern "C" void hkaRagdollInstance_ComposeBoneWorldTransform(char* self, int idx, __m128* out);  // 140bf4da0
extern "C" void hkaPoseMatchingUtility_ctor(void* self, uint16_t firstIndex, uint16_t secondIndex, uint16_t thirdIndex, void* a5);  // 140bf5460
extern "C" void sub_140bf55d0(void* self, void* poseA, void* poseB, void* out, void* scratch);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aca440(
    Struct_140ac8b80* self /* src: GUESS (medium) */,
    char** inOut /* src: GUESS (medium) */,
    hkbGeneratorOutput__Tracks** object /* src: GUESS (low) */,
    float value0 /* src: GUESS (low) */,
    float value1 /* src: GUESS (low) */,
    bool usesPrevious /* src: GUESS (medium) */,
    bool matchesPose /* src: GUESS (medium) */,
    int firstBone /* src: GUESS (medium) */,
    int secondBone /* src: GUESS (medium) */,
    int thirdBone /* src: GUESS (medium) */) {
    int unk50 = firstBone;
    if (unk50 == -1) {
        unk50 = (int16_t)(((Struct_140aca440_a1*)self)->firstMatchBone);
        firstBone = unk50;
    }
    int unk52 = secondBone;
    if (unk52 == -1) {
        unk52 = (int16_t)(((Struct_140aca440_a1*)self)->secondMatchBone);
    }
    int unk54 = thirdBone;
    if (unk54 == -1) {
        unk54 = (int16_t)(((Struct_140aca440_a1*)self)->thirdMatchBone);
        thirdBone = unk54;
    }

    int unk32 = 0;
    uint32_t numBones = 0;
    Struct_140aca440_v16* animationSkeletonData = (Struct_140aca440_v16*)((Struct_140aca440_x50*)(((Struct_140aca440_unk80*)self->unk80)->setup))->animationSkeleton;
    hkaSkeleton* skeleton = (hkaSkeleton*)animationSkeletonData;

    // retail keeps tempArray at [rsp+0x40] (16-aligned) and reuses it as the hkQsTransform out-buffer of
    // sub_140bf4da0 -> sub_140aa8220 (movaps stores); an 8-aligned slot faults there (c0000005 at -1).
    __declspec(align(16)) TempArray tempArray;
    Transform3 transform;
    __declspec(align(16)) char storage[0x30];  // retail [rsp+0xa0]

    if (matchesPose && unk50 != -1 && unk52 != -1 && unk54 != -1 && sub_140ac6af0(self) && sub_140ac6b20(self)) {
        int unk30 = animationSkeletonData->boneCount;
        int32_t partialBytes = (0x30 * unk30 + 0x7F) & ~0x7F;
        void* partialModel = lifoAlloc(hkMemoryRouter_s_memoryRouter, partialBytes, hkLifoAllocator_allocateFromNewSlab);

        hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670((char**)object, animationSkeletonData, partialModel);

        Struct_140aca440_v84* unk40 = (Struct_140aca440_v84*)((Struct_140aca440_unk88*)self->ragdollInstance)->skeleton;
        int numTransforms = unk40->numTransforms;
        int32_t allocatedBytes = (0x30 * numTransforms + 0x7F) & ~0x7F;
        void* modelPose = lifoAlloc(hkMemoryRouter_s_memoryRouter, allocatedBytes, hkLifoAllocator_allocateFromNewSlab);

        hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, unk40->parentIndices, (long long)unk40->referencePose, (__int64)modelPose);

        Struct_140aca440_v27* characterSetup = (Struct_140aca440_v27*)((Struct_140aca440_inOut*)(*inOut))->setup;
        hkaSkeletonMapper_mapPose_ecaa0(characterSetup->animationToRagdollMapper, partialModel, unk40->referencePose, modelPose, 2);
        hkaPoseMatchingUtility_ctor(&tempArray, firstBone, unk52, thirdBone, &characterSetup->matchingParams->unk30);
        void* cachedPointer = sub_140ac6cc0(self);
        sub_140bf55d0(&tempArray, modelPose, cachedPointer, storage, &transform);

        unk32 = 0;
        tempArray.size = 0;
        if (tempArray.capAndFlags >= 0) {
            hkMemoryAllocator* alloc = (hkMemoryAllocator*)(&hkContainerHeapAllocator_s_alloc);
            alloc->bufFree(tempArray.data, (tempArray.capAndFlags & 0x3FFFFFFF) << 5);
        }

        hkbGeneratorOutput__Tracks* outputHeader = *object;
        intptr_t unk14 = (int16_t)(short)outputHeader->worldTransformOffset;
        *(__m128*)((char*)outputHeader + unk14) = transform.v[0];
        *(__m128*)&((Struct_140aca440_outputHeader*)((char*)outputHeader + unk14))->rotation[0] = transform.v[1];
        *(__m128*)&((Struct_140aca440_outputHeader*)((char*)outputHeader + unk14))->scale[0] = transform.v[2];

        lifoFree(hkMemoryRouter_s_memoryRouter, modelPose, allocatedBytes, hkLifoAllocator_slowBlockFree);
        lifoFree(hkMemoryRouter_s_memoryRouter, partialModel, partialBytes, hkLifoAllocator_slowBlockFree);
    }

    if (sub_140ac6af0(self) && self->unk56 == 4) {
        Struct_140aca440_pA3* pA3 = (Struct_140aca440_pA3*)*object;
        float f = ((Struct_140aca440_pA3_b*)((char*)pA3 + pA3->rootTransformOffset))->scale;
        __m128 scaleVec = _mm_set_ss(f);
        hkaRagdollInstance_ComposeBoneWorldTransform((char*)self->ragdollInstance, 0, (__m128*)&tempArray);
        hkbRagdollDriver_scaleTransf(nullptr, &tempArray, &transform);
        hkbGeneratorOutput__Tracks* secondHeader = *object;
        __m128 middleRow = transform.v[1];
        intptr_t unk14 = (int16_t)(short)secondHeader->worldTransformOffset;
        *(__m128*)((char*)secondHeader + unk14) = transform.v[0];
        *(__m128*)((char*)secondHeader + unk14 + 0x10) = middleRow;
        *(__m128*)&((Struct_140aca440_secondHeader*)((char*)secondHeader + unk14))->scale[0] = _mm_shuffle_ps(scaleVec, scaleVec, 0);
    }

    hkbGeneratorOutput__Tracks* reloadedHeader = *object;
    if (reloadedHeader->trackCount > 2) {
        unk32 = (int16_t)(unsigned short)reloadedHeader->boneCount;
        numBones = unk32;
    }

    Struct_140aca440_v40* posePointer = (Struct_140aca440_v40*)((char*)reloadedHeader + (int16_t)reloadedHeader->poseOffset);
    int32_t scaleBytes = (0x10 * unk32 + 0x7F) & ~0x7F;
    __m128* savedScales = (__m128*)lifoAlloc(hkMemoryRouter_s_memoryRouter, scaleBytes, hkLifoAllocator_allocateFromNewSlab);

    intptr_t remaining = unk32;
    if (unk32 > 0) {
        __m128* dst = savedScales;
        const __m128* src = (const __m128*)&posePointer->scale;
        intptr_t count = remaining;
        do {
            __m128 val = *src;
            src += 3;
            *dst++ = val;
            --count;
        } while (count);
    }

    int ragdollBoneCount = *(int32_t*)&((Struct_140aca440_unk40*)(((Struct_140aca440_unk88*)self->ragdollInstance)->skeleton))->boneCount;
    int32_t ragdollBytes = (0x30 * ragdollBoneCount + 0x7F) & ~0x7F;
    void* retargeted = lifoAlloc(hkMemoryRouter_s_memoryRouter, ragdollBytes, hkLifoAllocator_allocateFromNewSlab);

    char* parent = (char*)*object + *(int16_t*)&((hkbGeneratorOutput__Tracks*)(*object))->worldTransformOffset;
    void* retargetInfo = sub_140ac6cc0(self);
    sub_140bf1590(ragdollBoneCount, parent, retargetInfo, retargeted);

    int size = skeleton->bones.size;
    int32_t worldPoseBytes = (0x30 * size + 0x7F) & ~0x7F;
    void* poseWorld = lifoAlloc(hkMemoryRouter_s_memoryRouter, worldPoseBytes, hkLifoAllocator_allocateFromNewSlab);

    hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670((char**)object, skeleton, poseWorld);
    hkbGeneratorOutputUtils_setPoseLocalSpaceMapped(retargeted, (char**)object, ((Struct_140aca440_x50_b*)(((Struct_140aca440_inOut_b*)(*inOut))->setup))->ragdollToAnimationMapper, poseWorld);

    float unkB4, unkB8;
    if (usesPrevious &&
        (((unkB4 = self->previousBlendWeight, value0 < unkB4) && value1 == 0.0f) ||
         ((unkB8 = self->unkB8, value1 < unkB8) && value0 == 0.0f) ||
         (value0 < unkB4 && value1 < unkB8))) {
        void* poseA = lifoAlloc(hkMemoryRouter_s_memoryRouter, worldPoseBytes, hkLifoAllocator_allocateFromNewSlab);
        hkaSkeletonUtils_transformModelPoseToLocalPose(size, skeleton->parentIndices.data, poseWorld, (long long)poseA);

        int32_t blendBytes = (0x30 * numBones + 0x7F) & ~0x7F;
        __m128* poseOut = (__m128*)lifoAlloc(hkMemoryRouter_s_memoryRouter, blendBytes, hkLifoAllocator_allocateFromNewSlab);

        float maxVal = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(value0), _mm_set_ss(value1)));
        float t = kFloat_1_copy10 - maxVal;
        Struct_140aca440_pA3* pA3 = (Struct_140aca440_pA3*)*object;
        hkaSkeletonUtils_blendPoses(numBones, (long long)poseA, (long long)((char*)pA3 + pA3->poseOffset), t, poseOut);

        pA3 = (Struct_140aca440_pA3*)*object;
        hkString_memCpy((char*)pA3 + pA3->poseOffset, (char*)poseOut, (char*)(uintptr_t)(0x30 * numBones));

        lifoFree(hkMemoryRouter_s_memoryRouter, poseOut, blendBytes, hkLifoAllocator_slowBlockFree);
        lifoFree(hkMemoryRouter_s_memoryRouter, poseA, worldPoseBytes, hkLifoAllocator_slowBlockFree);
    } else {
        Struct_140aca440_pA3* pA3 = (Struct_140aca440_pA3*)*object;
        hkaSkeletonUtils_transformModelPoseToLocalPose(numBones, skeleton->parentIndices.data, poseWorld, (long long)((char*)pA3 + pA3->poseOffset));
    }

    hkbGeneratorOutput_setAllPoseBonesValid((char**)object);

    if (remaining > 0) {
        const __m128* src = savedScales;
        __m128* dst = (__m128*)&posePointer->scale;
        do {
            __m128 val = *src++;
            *dst = val;
            dst += 3;
            --remaining;
        } while (remaining);
    }

    lifoFree(hkMemoryRouter_s_memoryRouter, poseWorld, worldPoseBytes, hkLifoAllocator_slowBlockFree);
    lifoFree(hkMemoryRouter_s_memoryRouter, retargeted, ragdollBytes, hkLifoAllocator_slowBlockFree);
    lifoFree(hkMemoryRouter_s_memoryRouter, savedScales, scaleBytes, hkLifoAllocator_slowBlockFree);
}
