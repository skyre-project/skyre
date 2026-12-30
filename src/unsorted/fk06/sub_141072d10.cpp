// name: ActorRagdoll::UpdateRagdollPoseBlend  // src: GUESS (confidence: medium) (time-based blend weight, then SIMD lerp/slerp of pose transforms via Havok calls; class name is a gu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141072d10: Havok ragdoll pose blending and SIMD transform interpolation
#include "types/bhkSerializable.h"
#include "types/Struct_14106df60.h"
#include "types/Struct_141072d10.h"
#include "types/bhkRagdollController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141072d10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141072d10_a1 {
    unsigned char _pad_0[0x20];
    unsigned char worldFromModel[0x31C];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float feedbackGain;                       // 33C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141072d10_a1) == 0x340, "Struct_141072d10_a1 layout");
}

namespace {
// Struct_141072d10_unk358: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141072d10_unk358 {
    unsigned char _pad_0[0x20];
    void* toAnimationMapper;                        // 20  src: GUESS (low)
    void* toRagdollMapper;                        // 28  src: GUESS (low)
    char* keyframedBones;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141072d10_unk358) == 0x38, "Struct_141072d10_unk358 layout");
}

namespace {
// Struct_141072d10_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141072d10_v31 {
    void* transforms;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141072d10_v31) == 0x8, "Struct_141072d10_v31 layout");
}

namespace {
// Struct_141072d10_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141072d10_v4 {
    unsigned char _pad_0[0x18];
    unsigned long long parentIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int numTransforms;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned long long referencePose;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141072d10_v4) == 0x40, "Struct_141072d10_v4 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int32_t max_chunk;
    int32_t pad14;
    char* cur;
    char* end;
    char* base;
};
using Arena = Lifo;
}

extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* pose);  // 140a9f0e0
extern "C" void* hkaPose_getSyncedPoseModelSpace(void* pose);  // 140a9f100
extern "C" long long hkaPose_accessSyncedPoseModelSpace(void* self);  // 140aa00a0
extern "C" void hkaPose_accessUnsyncedPoseModelSpace(void* self);  // 140aa0110
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(void* mapper, int64_t poseA, int64_t poseBLocal, void* poseOut, int constraintSource);  // 140becaa0
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int numTransforms, long long parentIndices, __int64 poseLocal, __int64 poseWorldOut);  // 140bf1250
extern "C" long long hkaSkeletonUtils_transformModelPoseToLocalPose(int numTransforms, long long parentIndices, long long poseWorld, long long poseLocalOut);  // 140bf1410
extern "C" void hkaSkeletonUtils_transformWorldPoseToLocalPose(int numTransforms, int64_t parentIndices, void* worldFromModel, void* poseWorld, void* poseLocalOut);  // 140bf1930
extern "C" void hkaRagdollInstance_getApproxCurrentPoseWorldSpace(char* self, void* arg);  // 140bf3ed0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void bhkRagdollController_SetRagdollEnabled(char* self, bool a2);  // 14106d290

extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_1419ba680;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" float DAT_1420ccad8;
extern "C" float DAT_1420d1ef0;
extern "C" float DAT_1420d1f08;
extern "C" float DAT_1420d1f20;
extern "C" uint32_t DAT_14325a844;

namespace {
struct LifoBuf {
    char* p;
    int count;
    int pad;

    __forceinline LifoBuf(int n) {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (n * 0x30 + 0x7F) & ~0x7F;
        char* cur = tls->cur;
        char* next = cur + sz;
        if (sz > tls->max_chunk || (uintptr_t)next > (uintptr_t)tls->end) {
            cur = (char*)hkLifoAllocator_allocateFromNewSlab(tls, sz);
        } else {
            tls->cur = next;
        }
        p = cur;
        count = n;
    }

    __forceinline ~LifoBuf() {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (count * 0x30 + 0x7F) & ~0x7F;
        int sz16 = (sz + 0xF) & ~0xF;
        if (sz > tls->max_chunk || p + sz16 != tls->cur || tls->base == p) {
            hkLifoAllocator_slowBlockFree(tls, p, sz16);
        } else {
            tls->cur = p;
        }
    }
};

struct LockGuard {
    char* obj;
    int flag;

    __forceinline LockGuard(char* a1) {
        char* v10 = *(char**)(a1 + 0x50);
        char* v13 = nullptr;
        if (v10) {
            char* v11 = **(char***)(v10 + 0x10);
            if (v11) {
                char* v12 = *(char**)(v11 + 0x10);
                if (v12) {
                    v13 = *(char**)(v12 + 0x430);
                }
            }
        }
        flag = 0;
        if (v13) {
            char* v14 = (char*)((bhkSerializable*)v13)->GetWorld2();
            obj = v14;
            if (v14) {
                char* v16 = *(char**)(v14 + 0x430);
                if (v16) {
                    bhkWorld_LockForRead(v16);
                }
            }
        } else {
            obj = nullptr;
        }
    }

    __forceinline ~LockGuard() {
        if (obj) {
            char* v22 = *(char**)(obj + 0x430);
            if (v22) {
                bhkWorld_UnlockForRead(v22);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141072d10(bhkRagdollController* ragdollController) {
    if (BSPrecisionTimer_GetTimer() - (int64_t)ragdollController->feedbackStartTime > (int64_t)ragdollController->feedbackDuration) {
        bhkRagdollController_SetRagdollEnabled((char*)ragdollController, false);
        return;
    }

    int64_t dt = BSPrecisionTimer_GetTimer() - (int64_t)ragdollController->feedbackStartTime;
    float f_dt = (float)dt * BSPrecisionTimer_fFrequencyMSRecip;
    float target = (f_dt > (fFeedbackTimeMS_RagdollAnim - fFeedbackOnOffGainTimeMS_RagdollAnim)) ? 0.0f : kFloat_1_copy10;
    float cur = ((Struct_141072d10_a1*)ragdollController)->feedbackGain;
    float next_val = (target - cur) * fFeedbackOnOffGain_RagdollAnim + cur;
    ((Struct_141072d10_a1*)ragdollController)->feedbackGain = next_val;
    if (next_val > kFloat_1_copy10) {
        *(uint32_t*)&((Struct_141072d10_a1*)ragdollController)->feedbackGain = 0x3f800000;
    } else if (next_val < 0.0f) {
        *(uint32_t*)&((Struct_141072d10_a1*)ragdollController)->feedbackGain = 0;
    }

    Struct_141072d10_v4* skeleton = (Struct_141072d10_v4*)(*(char**)&ragdollController->ragdollInstance->unk40);
    int numTransforms = skeleton->numTransforms;

    LifoBuf buf1(numTransforms);
    {
        LockGuard lock(((char*)ragdollController));
        LifoBuf buf2(numTransforms);
        hkaRagdollInstance_getApproxCurrentPoseWorldSpace((char*)ragdollController->ragdollInstance, buf2.p);
        hkaSkeletonUtils_transformWorldPoseToLocalPose(numTransforms, skeleton->parentIndices, ((Struct_141072d10_a1*)ragdollController)->worldFromModel, buf2.p, buf1.p);
    }

    LifoBuf buf3(numTransforms);
    LifoBuf buf4(numTransforms);

    hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, skeleton->parentIndices, skeleton->referencePose, (__int64)buf4.p);
    int64_t unk38 = skeleton->referencePose;
    Struct_141072d10_v31* syncedPose = (Struct_141072d10_v31*)hkaPose_getSyncedPoseModelSpace((void*)ragdollController->animationPose);
    hkaSkeletonMapper_mapPose_ecaa0(((Struct_141072d10_unk358*)ragdollController->shareData)->toAnimationMapper, (int64_t)syncedPose->transforms, unk38, buf4.p, 2);
    hkaSkeletonUtils_transformModelPoseToLocalPose(numTransforms, skeleton->parentIndices, (__int64)buf4.p, (__int64)buf3.p);

    int unk18 = ragdollController->ragdollInstance->unk18;
    int index = 0;
    if (unk18 > 0) {
        __m128* cursor = (__m128*)(buf3.p + 0x20);
        ptrdiff_t off_27_8 = buf4.p - buf1.p;
        ptrdiff_t off_8_24 = buf1.p - buf3.p;
        ptrdiff_t off_27_24 = buf4.p - buf3.p;

        __m128 zero = _mm_setzero_ps();
        __m128 half_ss = _mm_set_ss(kFloat_0p5_copy3);
        __m128 three_ss = _mm_set_ss(kFloat_3_copy2);

        do {
            Struct_141072d10* unk30 = (Struct_141072d10*)((Struct_141072d10_unk358*)ragdollController->shareData)->keyframedBones;
            uint32_t copy = 0xFFFFFFFF;
            uint32_t unk50 = unk30->unk50;
            uint32_t innerIndex = 0;
            if (unk50 != 0) {
                uint16_t* arr = (uint16_t*)unk30->unk40;
                do {
                    if (copy != 0xFFFFFFFF)
                        break;
                    copy = innerIndex;
                    if (arr[innerIndex] != (uint16_t)index)
                        copy = 0xFFFFFFFF;
                    ++innerIndex;
                } while (innerIndex < unk50);

                if (copy != 0xFFFFFFFF) {
                    __m128 w1_raw = _mm_set_ss(*(float*)&ragdollController->poseBlendWeight);
                    __m128 weightSplatA = _mm_shuffle_ps(w1_raw, w1_raw, 0);
                    __m128 weightVecA = _mm_shuffle_ps(weightSplatA, weightSplatA, 0);
                    __m128 inv_v39 = _mm_sub_ps(kVec4_1_copy2, weightVecA);

                    __m128* targetCursor = (__m128*)((char*)cursor + off_8_24);
                    __m128 blendedVecA = _mm_add_ps(_mm_mul_ps(*cursor, inv_v39), _mm_mul_ps(*targetCursor, weightVecA));
                    *(__m128*)((char*)targetCursor + off_27_8) = blendedVecA;

                    __m128 inv_v39_b = _mm_sub_ps(kVec4_1_copy2, weightVecA);
                    *(__m128*)((char*)cursor + off_27_24 - 0x20) = _mm_add_ps(
                        _mm_mul_ps(inv_v39_b, cursor[-2]),
                        _mm_mul_ps(targetCursor[-2], weightVecA));

                    __m128 oneMinusWeightA = _mm_sub_ps(kVec4_1_copy3, weightSplatA);
                    __m128 oneMinusVecA = _mm_shuffle_ps(oneMinusWeightA, oneMinusWeightA, 0);
                    __m128 cursorTangentA = cursor[-1];
                    __m128 targetTangentA = targetCursor[-1];
                    __m128 tangentProductA = _mm_mul_ps(cursorTangentA, targetTangentA);
                    __m128 tangentSumA = _mm_add_ps(_mm_shuffle_ps(tangentProductA, tangentProductA, 0x4E), tangentProductA);
                    __m128 dot1 = _mm_add_ps(_mm_shuffle_ps(tangentSumA, tangentSumA, 0xB1), tangentSumA);

                    __m128 tmp1, tmp2;
                    __m128* signSourceA;
                    if (_mm_comige_ss(dot1, zero)) {
                        tmp2 = weightSplatA;
                        signSourceA = &tmp2;
                    } else {
                        __m128 negWeightA = _mm_sub_ps(kVec4_Zero, weightSplatA);
                        tmp1 = _mm_shuffle_ps(negWeightA, negWeightA, 0);
                        signSourceA = &tmp1;
                    }

                    __m128 tangentMixA = _mm_add_ps(_mm_mul_ps(targetTangentA, *signSourceA), _mm_mul_ps(cursorTangentA, oneMinusVecA));
                    __m128 tangentSqA = _mm_mul_ps(tangentMixA, tangentMixA);
                    __m128 tangentSumSqA = _mm_add_ps(_mm_shuffle_ps(tangentSqA, tangentSqA, 0x4E), tangentSqA);
                    __m128 tangentLenSqA = _mm_add_ps(_mm_shuffle_ps(tangentSumSqA, tangentSumSqA, 0xB1), tangentSumSqA);
                    __m128 tangentLenA = _mm_shuffle_ps(tangentLenSqA, tangentLenSqA, 0);

                    __m128 isZeroA = _mm_cmpeq_ss(tangentLenA, zero);
                    __m128 rsq1 = _mm_rsqrt_ss(tangentLenA);
                    __m128 invSqrtA = _mm_mul_ss(_mm_mul_ss(half_ss, rsq1), _mm_sub_ss(three_ss, _mm_mul_ss(_mm_mul_ss(tangentLenA, rsq1), rsq1)));
                    __m128 normScaleA = _mm_andnot_ps(isZeroA, invSqrtA);
                    *(__m128*)((char*)cursor + off_27_24 - 0x10) = _mm_mul_ps(tangentMixA, _mm_shuffle_ps(normScaleA, normScaleA, 0));

                    __m128 w2_raw = _mm_set_ss(((Struct_141072d10_a1*)ragdollController)->feedbackGain);
                    __m128 weightSplatB = _mm_shuffle_ps(w2_raw, w2_raw, 0);
                    __m128 weightVecB = _mm_shuffle_ps(weightSplatB, weightSplatB, 0);
                    __m128 inv_v61 = _mm_sub_ps(kVec4_1_copy2, weightVecB);

                    *cursor = _mm_add_ps(_mm_mul_ps(blendedVecA, weightVecB), _mm_mul_ps(*cursor, inv_v61));

                    __m128 inv_v61_b = _mm_sub_ps(kVec4_1_copy2, weightVecB);
                    cursor[-2] = _mm_add_ps(
                        _mm_mul_ps(inv_v61_b, cursor[-2]),
                        _mm_mul_ps(*(__m128*)((char*)cursor + off_27_24 - 0x20), weightVecB));

                    __m128 oneMinusWeightB = _mm_sub_ps(kVec4_1_copy3, weightSplatB);
                    __m128 oneMinusVecB = _mm_shuffle_ps(oneMinusWeightB, oneMinusWeightB, 0);
                    __m128 cursorTangentB = cursor[-1];
                    __m128 targetTangentB = *(__m128*)((char*)cursor + off_27_24 - 0x10);
                    __m128 tangentProductB = _mm_mul_ps(cursorTangentB, targetTangentB);
                    __m128 tangentSumB = _mm_add_ps(_mm_shuffle_ps(tangentProductB, tangentProductB, 0x4E), tangentProductB);
                    __m128 dot2 = _mm_add_ps(_mm_shuffle_ps(tangentSumB, tangentSumB, 0xB1), tangentSumB);

                    __m128 tmp3, tmp4;
                    __m128* signSourceB;
                    if (_mm_comige_ss(dot2, zero)) {
                        tmp4 = weightSplatB;
                        signSourceB = &tmp4;
                    } else {
                        __m128 negWeightB = _mm_sub_ps(kVec4_Zero, weightSplatB);
                        tmp3 = _mm_shuffle_ps(negWeightB, negWeightB, 0);
                        signSourceB = &tmp3;
                    }

                    __m128 tangentMixB = _mm_add_ps(_mm_mul_ps(targetTangentB, *signSourceB), _mm_mul_ps(cursorTangentB, oneMinusVecB));
                    __m128 tangentSqB = _mm_mul_ps(tangentMixB, tangentMixB);
                    __m128 tangentSumSqB = _mm_add_ps(_mm_shuffle_ps(tangentSqB, tangentSqB, 0x4E), tangentSqB);
                    __m128 tangentLenSqB = _mm_add_ps(_mm_shuffle_ps(tangentSumSqB, tangentSumSqB, 0xB1), tangentSumSqB);
                    __m128 tangentLenB = _mm_shuffle_ps(tangentLenSqB, tangentLenSqB, 0);

                    __m128 isZeroB = _mm_cmpeq_ss(tangentLenB, zero);
                    __m128 rsq2 = _mm_rsqrt_ss(tangentLenB);
                    __m128 invSqrtB = _mm_mul_ss(_mm_mul_ss(half_ss, rsq2), _mm_sub_ss(three_ss, _mm_mul_ss(_mm_mul_ss(tangentLenB, rsq2), rsq2)));
                    __m128 normScaleB = _mm_andnot_ps(isZeroB, invSqrtB);
                    cursor[-1] = _mm_mul_ps(tangentMixB, _mm_shuffle_ps(normScaleB, normScaleB, 0));
                }
            }
            ++index;
            cursor += 3;
        } while (index < unk18);
    }

    hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, skeleton->parentIndices, (__int64)buf3.p, (__int64)buf4.p);
    int64_t poseRaw = *(int64_t*)hkaPose_accessSyncedPoseModelSpace((void*)ragdollController->animationPose);
    Struct_141072d10_v31* localPose = (Struct_141072d10_v31*)hkaPose_getSyncedPoseLocalSpace((void*)ragdollController->animationPose);
    hkaSkeletonMapper_mapPose_ecaa0(((Struct_141072d10_unk358*)ragdollController->shareData)->toRagdollMapper, (int64_t)buf4.p, (int64_t)localPose->transforms, (void*)poseRaw, 2);
    hkaPose_accessUnsyncedPoseModelSpace((void*)ragdollController->animationPose);
}
