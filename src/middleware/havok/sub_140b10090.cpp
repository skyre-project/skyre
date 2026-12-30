// name: hkbGetUpModifier::modify  // src: LE_MAP (?modify@hkbGetUpModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbGetUpModifier)
// Reconstructed sub_140b10090 (SkyrimSE.exe 1.7.104.0)
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkbCharacterSetup.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbContext.h"
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/hkbCharacter.h"

namespace {
// Struct_140b10090_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b10090_a0 {
    unsigned char _pad_0[0x78];
    unsigned char needsPoseMatching;  // 78  src: GUESS (medium)
};
}

namespace {
// Struct_140b10090_inOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b10090_inOut {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140b10090_v46_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b10090_v46_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b10090_dstBase_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b10090_dstBase_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b10090_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b10090_result {
    unsigned char _pad_0[0x30];
    char* ragdollDriver;  // 30  src: GUESS (low) (field of hkbCharacter)
};
static_assert(sizeof(Struct_140b10090_result) == 0x38, "Struct_140b10090_result layout");
}

namespace {
// Struct_140b10090_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b10090_a1 {
    unsigned char _pad_0[0x60];
    float duration;                        // 60  src: GUESS (medium)
    float groundAlignDuration;                        // 64  src: GUESS (medium)
    short firstMatchBone;                        // 68  src: GUESS (low)
    short secondMatchBone;                        // 6A  src: GUESS (low)
    short thirdMatchBone;                        // 6C  src: GUESS (low)
    unsigned char _pad_6E[0x2];
    float elapsedTime;                        // 70  src: GUESS (medium)
    float timeStep;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b10090_a1) == 0x78, "Struct_140b10090_a1 layout");
}

namespace {
// Struct_140b10090_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_dst {
    unsigned char translation[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b10090_dst) == 0x28, "Struct_140b10090_dst layout");
}

namespace {
// Struct_140b10090_dstBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_dstBase {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b10090_dstBase) == 0x16, "Struct_140b10090_dstBase layout");
}

namespace {
// Struct_140b10090_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_v13 {
    unsigned char _pad_0[0x30];
    int trackCount;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b10090_v13) == 0x34, "Struct_140b10090_v13 layout");
}

namespace {
// Struct_140b10090_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10090_v46 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b10090_v46) == 0x16, "Struct_140b10090_v46 layout");
}

namespace {
// Struct_140b10090_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b10090_v9 {
    unsigned char _pad_0[0x20];
    unsigned long long partialPose;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    void* animationToRagdollSkeletonMapper;  // 30  src: GUESS (low) (field of hkbCharacterSetup)
    unsigned char _pad_38[0x8];
    unsigned long long data;  // 40  src: GUESS (low) (field of hkbCharacterSetup)
};
static_assert(sizeof(Struct_140b10090_v9) == 0x48, "Struct_140b10090_v9 layout");
}

struct Lifo {
    void* pad0[2];
    int32_t slabSize;
    int32_t pad1;
    char* cur;
    char* end;
    char* first;
};

extern "C" {
extern __m128 DAT_1417f3db0;
extern __m128 DAT_1417f4250;
extern __m128 DAT_1419ba510;
extern __m128 DAT_1419ba670;
extern float DAT_1419e4878;
extern float DAT_141b5be28;
extern void* DAT_1420bce08;
extern uint32_t DAT_14325a844;
extern __m128 DAT_14325a8b0;

void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);
__int64 hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int size);
__int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);
unsigned long long hkbRagdollDriver_getRagdoll(char* a);
void hkbRagdollDriver_scalePose(unsigned char param_1, int param_2, void* param_3, void* param_4, float param_5);
__m128* hkbContext_getWorldUpWS(void* a1);
void hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670(void* a1, void* a2, void* a3);
void hkbUtils_alignLocalAxis(__m128* a1, __m128* a2, __m128* a3, void* a4, __m128* a5, float a6, float a7);
void hkaSkeletonMapper_mapPose_ecaa0(void* a1, void* a2, void* a3, void* a4, int a5);
__int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int a1, __int64 a2, __int64 a3, __int64 a4);
__m128* hkaRagdollInstance_getPoseModelSpace(long long a1, long long a2, __m128* a3);
void hkaPoseMatchingUtility_ctor(void* a1, uint16_t a2, uint16_t a3, uint16_t a4, void* a5);
void sub_140bf55d0(void* a1, void* a2, void* a3, void* a4, void* a5);
}

namespace {
struct TempArray {
    void* data;
    int32_t size;
    int32_t capAndFlags;
    char pad[0x20];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b10090(__m128* state /* src: GUESS (low) */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, long long* inOut /* name src: FO4_PDB */) {
    __int64 result = (long long)context->character;
    void** outRef = (void**)inOut;
    void** ctxRef = (void**)context;
    char* ragdollRef = ((Struct_140b10090_result*)result)->ragdollDriver;
    if (!ragdollRef)
        return result;

    hkaRagdollInstance* v49_ptr = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll(ragdollRef);
    result = (__int64)v49_ptr;
    if (!v49_ptr)
        return result;

    float unit = kFloat_1_copy10;
    if (((Struct_140b10090_a0*)state)->needsPoseMatching != 0) {
        hkaSkeleton* v8 = v49_ptr->skeleton;
        Struct_140b10090_v9* charSetup = (Struct_140b10090_v9*)*(uint64_t*)&((hkbCharacter*)(*ctxRef))->setup;
        int16_t boneA = ((Struct_140b10090_a1*)state)->firstMatchBone;
        int16_t boneLimit = *(int16_t*)&v8->bones.size;

        if (boneA >= 0 && boneA < boneLimit) {
            int16_t idx1 = ((Struct_140b10090_a1*)state)->secondMatchBone;
            result = (uint16_t)idx1;
            if (idx1 >= 0 && idx1 < boneLimit) {
                int16_t boneThird = ((Struct_140b10090_a1*)state)->thirdMatchBone;
                if (boneThird >= 0 && boneThird < boneLimit && boneA != idx1 && idx1 != boneThird && boneThird != boneA) {
                    Struct_140b10090_v13* partialPose = (Struct_140b10090_v13*)charSetup->partialPose;
                    int32_t trackCount = partialPose->trackCount;
                    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t partialBytes = (trackCount * 0x30 + 0x7F) & ~0x7F;
                    char* partialBuf = (char*)lifo1->stack.cur;
                    char* next1 = partialBuf + partialBytes;
                    if (partialBytes > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end)
                        partialBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, partialBytes);
                    else
                        lifo1->stack.cur = next1;

                    hkbLodUtils_computeFullPoseModelFromPartialPoseLocal_d8670(outRef, partialPose, partialBuf);

                    int32_t boneTotal = v8->bones.size;
                    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t modelBytes = (boneTotal * 0x30 + 0x7F) & ~0x7F;
                    char* modelBuf = (char*)lifo2->stack.cur;
                    char* next2 = modelBuf + modelBytes;
                    if (modelBytes > lifo2->stack.slabSize || next2 > (char*)lifo2->stack.end)
                        modelBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, modelBytes);
                    else
                        lifo2->stack.cur = next2;

                    hkaSkeletonUtils_transformLocalPoseToModelPose(v8->bones.size, (long long)v8->parentIndices.data, (long long)v8->referencePose.data, (__int64)modelBuf);
                    hkaSkeletonMapper_mapPose_ecaa0(charSetup->animationToRagdollSkeletonMapper, partialBuf, v8->referencePose.data, modelBuf, 2);

                    int32_t boneSpan = v8->bones.size;
                    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t poseBytes = (boneSpan * 0x30 + 0x7F) & ~0x7F;
                    char* poseBuf = (char*)lifo3->stack.cur;
                    char* next3 = poseBuf + poseBytes;
                    if (poseBytes > lifo3->stack.slabSize || next3 > (char*)lifo3->stack.end)
                        poseBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo3, poseBytes);
                    else
                        lifo3->stack.cur = next3;

                    hkaRagdollInstance_getPoseModelSpace((long long)v49_ptr, (long long)poseBuf, &hkQsTransformIdentity);

                    int32_t boneRange = v8->bones.size;
                    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t scaledBytes = (boneRange * 0x30 + 0x7F) & ~0x7F;
                    char* scaledBuf = (char*)lifo4->stack.cur;
                    char* next4 = scaledBuf + scaledBytes;
                    if (scaledBytes > lifo4->stack.slabSize || next4 > (char*)lifo4->stack.end)
                        scaledBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo4, scaledBytes);
                    else
                        lifo4->stack.cur = next4;

                    hkbRagdollDriver_scalePose(0, v8->bones.size, poseBuf, scaledBuf, unit);

                    alignas(16) TempArray arr;
                    __m128 scratch[3];
                    char v56[0x48];

                    hkaPoseMatchingUtility_ctor(
                        &arr,
                        ((Struct_140b10090_a1*)state)->firstMatchBone,
                        ((Struct_140b10090_a1*)state)->secondMatchBone,
                        ((Struct_140b10090_a1*)state)->thirdMatchBone,
                        (char*)(charSetup->data) + 0x30);

                    sub_140bf55d0(&arr, modelBuf, scaledBuf, v56, scratch);

                    Struct_140b10090_dst* dst = (Struct_140b10090_dst*)((char*)(*inOut) + *(int16_t*)&((Struct_140b10090_inOut*)(*inOut))->worldFromModelOffset);
                    (*(__m128*)&dst->translation) = scratch[0];
                    (*(__m128*)&dst->rotation) = scratch[1];
                    *(__m128*)&dst->scale = scratch[2];

                    int32_t cap = arr.capAndFlags;
                    arr.size = 0;
                    if (cap >= 0) {
                        void (**vtbl)(void*, void*, unsigned int) = (void (**)(void*, void*, unsigned int))hkContainerHeapAllocator_s_alloc;
                        vtbl[4](&hkContainerHeapAllocator_s_alloc, arr.data, (cap & 0x3FFFFFFF) << 5);
                    }
                    arr.data = nullptr;
                    arr.capAndFlags = 0x80000000;

                    hkMemoryRouter* free4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r37 = (scaledBytes + 0xF) & ~0xF;
                    if (scaledBytes > free4->stack.slabSize || scaledBuf + r37 != (char*)free4->stack.cur || (char*)free4->stack.firstNonLifoEnd == scaledBuf)
                        hkLifoAllocator_slowBlockFree((Lifo*)free4, scaledBuf, r37);
                    else
                        free4->stack.cur = scaledBuf;

                    hkMemoryRouter* free3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r39 = (poseBytes + 0xF) & ~0xF;
                    if (poseBytes > free3->stack.slabSize || poseBuf + r39 != (char*)free3->stack.cur || (char*)free3->stack.firstNonLifoEnd == poseBuf)
                        hkLifoAllocator_slowBlockFree((Lifo*)free3, poseBuf, r39);
                    else
                        free3->stack.cur = poseBuf;

                    hkMemoryRouter* free2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r41 = (modelBytes + 0xF) & ~0xF;
                    if (modelBytes > free2->stack.slabSize || modelBuf + r41 != (char*)free2->stack.cur || (char*)free2->stack.firstNonLifoEnd == modelBuf)
                        hkLifoAllocator_slowBlockFree((Lifo*)free2, modelBuf, r41);
                    else
                        free2->stack.cur = modelBuf;

                    hkMemoryRouter* free1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int32_t r42 = (partialBytes + 0xF) & ~0xF;
                    if (partialBytes > free1->stack.slabSize || partialBuf + r42 != (char*)free1->stack.cur || (char*)free1->stack.firstNonLifoEnd == partialBuf) {
                        result = hkLifoAllocator_slowBlockFree((Lifo*)free1, partialBuf, r42);
                    } else {
                        free1->stack.cur = partialBuf;
                        result = (__int64)free1;
                    }
                }
            }
        }
        ((Struct_140b10090_a0*)state)->needsPoseMatching = 0;
        _ReadWriteBarrier();
        if (*((volatile uint8_t*)state + 0x78) != 0)
            return result;
    }

    __m128 targetUp;
    float heightMax;
    __m128 v50_vec = state[5];
    __m128 diff = _mm_and_ps(_mm_sub_ps(v50_vec, kVec4_Zero_copy2), kMask_AllA_copy2);
    if ((_mm_movemask_ps(_mm_cmple_ps(diff, kVec4_0p001)) & 0xF) == 0xF ||
        (heightMax = ((Struct_140b10090_a1*)state)->groundAlignDuration, heightMax < ((Struct_140b10090_a1*)state)->elapsedTime)) {
        heightMax = ((Struct_140b10090_a1*)state)->duration;
        targetUp = *hkbContext_getWorldUpWS(ctxRef);
    } else {
        targetUp = v50_vec;
    }

    float heightMin = ((Struct_140b10090_a1*)state)->elapsedTime;
    float stepScale = unit;
    if (heightMax > heightMin)
        stepScale = ((Struct_140b10090_a1*)state)->timeStep / (heightMax - heightMin);

    __m128 step_vec = _mm_min_ss(_mm_set_ss(stepScale), _mm_set_ss(unit));
    float step = _mm_cvtss_f32(step_vec);

    Struct_140b10090_v46* ctrlData = (Struct_140b10090_v46*)*outRef;
    __m128 alignAxis = kVec4_0_0_0_1_copy2;
    __m128 targetAxis = *(__m128*)&((Struct_140b10090_v46_b*)((char*)ctrlData + (int16_t)ctrlData->worldFromModelOffset))->rotation[0];
    __m128 alignedOut;
    void* dstDir = (char*)(*(uint64_t*)&(unsigned long long)((hkbCharacterSetup*)(*(uint64_t*)(unsigned long long*)&((hkbCharacter*)(*ctxRef))->setup))->data) + 0x30;

    hkbUtils_alignLocalAxis(&alignAxis, &targetAxis, &targetUp, dstDir, &alignedOut, step, DAT_1419e4878);

    Struct_140b10090_dstBase* dstBase = (Struct_140b10090_dstBase*)*outRef;
    result = (int16_t)dstBase->worldFromModelOffset;
    *(__m128*)&((Struct_140b10090_dstBase_b*)((char*)dstBase + result))->rotation[0] = alignedOut;
    *(int32_t*)&((Struct_140b10090_a1*)state)->timeStep = 0;
    return result;
}
