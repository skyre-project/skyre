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
    unsigned char unk20[0x31C];         // 20  src: SHAPE (embedded object: address only)
    float unk33C;                       // 33C
};
static_assert(sizeof(Struct_141072d10_a1) == 0x340, "Struct_141072d10_a1 layout");
}

namespace {
// Struct_141072d10_unk358: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141072d10_unk358 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_141072d10_unk358) == 0x38, "Struct_141072d10_unk358 layout");
}

namespace {
// Struct_141072d10_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141072d10_v31 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141072d10_v31) == 0x8, "Struct_141072d10_v31 layout");
}

namespace {
// Struct_141072d10_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141072d10_v4 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x10];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;  // 38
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

extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* a1);  // 140a9f0e0
extern "C" void* hkaPose_getSyncedPoseModelSpace(void* a1);  // 140a9f100
extern "C" long long hkaPose_accessSyncedPoseModelSpace(void* a1);  // 140aa00a0
extern "C" void hkaPose_accessUnsyncedPoseModelSpace(void* a1);  // 140aa0110
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(void* a1, int64_t a2, int64_t a3, void* a4, int a5);  // 140becaa0
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int a1, long long a2, __int64 a3, __int64 a4);  // 140bf1250
extern "C" long long hkaSkeletonUtils_transformModelPoseToLocalPose(int a1, long long a2, long long a3, long long a4);  // 140bf1410
extern "C" void hkaSkeletonUtils_transformWorldPoseToLocalPose(int a1, int64_t a2, void* a3, void* a4, void* a5);  // 140bf1930
extern "C" void hkaRagdollInstance_getApproxCurrentPoseWorldSpace(char* self, void* arg);  // 140bf3ed0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void bhkRagdollController_SetRagdollEnabled(char* a1, bool a2);  // 14106d290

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

extern "C" void sub_141072d10(bhkRagdollController* ragdollController) {
    if (BSPrecisionTimer_GetTimer() - (int64_t)ragdollController->feedbackStartTime > (int64_t)ragdollController->feedbackDuration) {
        bhkRagdollController_SetRagdollEnabled((char*)ragdollController, false);
        return;
    }

    int64_t dt = BSPrecisionTimer_GetTimer() - (int64_t)ragdollController->feedbackStartTime;
    float f_dt = (float)dt * BSPrecisionTimer_fFrequencyMSRecip;
    float target = (f_dt > (fFeedbackTimeMS_RagdollAnim - fFeedbackOnOffGainTimeMS_RagdollAnim)) ? 0.0f : kFloat_1_copy10;
    float cur = ((Struct_141072d10_a1*)ragdollController)->unk33C;
    float next_val = (target - cur) * fFeedbackOnOffGain_RagdollAnim + cur;
    ((Struct_141072d10_a1*)ragdollController)->unk33C = next_val;
    if (next_val > kFloat_1_copy10) {
        *(uint32_t*)&((Struct_141072d10_a1*)ragdollController)->unk33C = 0x3f800000;
    } else if (next_val < 0.0f) {
        *(uint32_t*)&((Struct_141072d10_a1*)ragdollController)->unk33C = 0;
    }

    Struct_141072d10_v4* skeleton = (Struct_141072d10_v4*)(*(char**)&ragdollController->ragdollInstance->unk40);
    int numTransforms = skeleton->unk30;

    LifoBuf buf1(numTransforms);
    {
        LockGuard lock(((char*)ragdollController));
        LifoBuf buf2(numTransforms);
        hkaRagdollInstance_getApproxCurrentPoseWorldSpace((char*)ragdollController->ragdollInstance, buf2.p);
        hkaSkeletonUtils_transformWorldPoseToLocalPose(numTransforms, skeleton->unk18, ((Struct_141072d10_a1*)ragdollController)->unk20, buf2.p, buf1.p);
    }

    LifoBuf buf3(numTransforms);
    LifoBuf buf4(numTransforms);

    hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, skeleton->unk18, skeleton->unk38, (__int64)buf4.p);
    int64_t unk38 = skeleton->unk38;
    Struct_141072d10_v31* syncedPose = (Struct_141072d10_v31*)hkaPose_getSyncedPoseModelSpace((void*)ragdollController->animationPose);
    hkaSkeletonMapper_mapPose_ecaa0(((Struct_141072d10_unk358*)ragdollController->shareData)->unk20, (int64_t)syncedPose->unk00, unk38, buf4.p, 2);
    hkaSkeletonUtils_transformModelPoseToLocalPose(numTransforms, skeleton->unk18, (__int64)buf4.p, (__int64)buf3.p);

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
            Struct_141072d10* unk30 = (Struct_141072d10*)((Struct_141072d10_unk358*)ragdollController->shareData)->unk30;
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
                    __m128 v38 = _mm_shuffle_ps(w1_raw, w1_raw, 0);
                    __m128 v39 = _mm_shuffle_ps(v38, v38, 0);
                    __m128 inv_v39 = _mm_sub_ps(kVec4_1_copy2, v39);

                    __m128* v40 = (__m128*)((char*)cursor + off_8_24);
                    __m128 v41 = _mm_add_ps(_mm_mul_ps(*cursor, inv_v39), _mm_mul_ps(*v40, v39));
                    *(__m128*)((char*)v40 + off_27_8) = v41;

                    __m128 inv_v39_b = _mm_sub_ps(kVec4_1_copy2, v39);
                    *(__m128*)((char*)cursor + off_27_24 - 0x20) = _mm_add_ps(
                        _mm_mul_ps(inv_v39_b, cursor[-2]),
                        _mm_mul_ps(v40[-2], v39));

                    __m128 v42 = _mm_sub_ps(kVec4_1_copy3, v38);
                    __m128 v43 = _mm_shuffle_ps(v42, v42, 0);
                    __m128 v44 = cursor[-1];
                    __m128 v45 = v40[-1];
                    __m128 v46 = _mm_mul_ps(v44, v45);
                    __m128 v47 = _mm_add_ps(_mm_shuffle_ps(v46, v46, 0x4E), v46);
                    __m128 dot1 = _mm_add_ps(_mm_shuffle_ps(v47, v47, 0xB1), v47);

                    __m128 tmp1, tmp2;
                    __m128* v49;
                    if (_mm_comige_ss(dot1, zero)) {
                        tmp2 = v38;
                        v49 = &tmp2;
                    } else {
                        __m128 v48 = _mm_sub_ps(kVec4_Zero, v38);
                        tmp1 = _mm_shuffle_ps(v48, v48, 0);
                        v49 = &tmp1;
                    }

                    __m128 v50 = _mm_add_ps(_mm_mul_ps(v45, *v49), _mm_mul_ps(v44, v43));
                    __m128 v53 = _mm_mul_ps(v50, v50);
                    __m128 v54 = _mm_add_ps(_mm_shuffle_ps(v53, v53, 0x4E), v53);
                    __m128 v55 = _mm_add_ps(_mm_shuffle_ps(v54, v54, 0xB1), v54);
                    __m128 v56 = _mm_shuffle_ps(v55, v55, 0);

                    __m128 eq1 = _mm_cmpeq_ss(v56, zero);
                    __m128 rsq1 = _mm_rsqrt_ss(v56);
                    __m128 nr1 = _mm_mul_ss(_mm_mul_ss(half_ss, rsq1), _mm_sub_ss(three_ss, _mm_mul_ss(_mm_mul_ss(v56, rsq1), rsq1)));
                    __m128 v59 = _mm_andnot_ps(eq1, nr1);
                    *(__m128*)((char*)cursor + off_27_24 - 0x10) = _mm_mul_ps(v50, _mm_shuffle_ps(v59, v59, 0));

                    __m128 w2_raw = _mm_set_ss(((Struct_141072d10_a1*)ragdollController)->unk33C);
                    __m128 v60 = _mm_shuffle_ps(w2_raw, w2_raw, 0);
                    __m128 v61 = _mm_shuffle_ps(v60, v60, 0);
                    __m128 inv_v61 = _mm_sub_ps(kVec4_1_copy2, v61);

                    *cursor = _mm_add_ps(_mm_mul_ps(v41, v61), _mm_mul_ps(*cursor, inv_v61));

                    __m128 inv_v61_b = _mm_sub_ps(kVec4_1_copy2, v61);
                    cursor[-2] = _mm_add_ps(
                        _mm_mul_ps(inv_v61_b, cursor[-2]),
                        _mm_mul_ps(*(__m128*)((char*)cursor + off_27_24 - 0x20), v61));

                    __m128 v62 = _mm_sub_ps(kVec4_1_copy3, v60);
                    __m128 v63 = _mm_shuffle_ps(v62, v62, 0);
                    __m128 v64 = cursor[-1];
                    __m128 v65 = *(__m128*)((char*)cursor + off_27_24 - 0x10);
                    __m128 v66 = _mm_mul_ps(v64, v65);
                    __m128 v67 = _mm_add_ps(_mm_shuffle_ps(v66, v66, 0x4E), v66);
                    __m128 dot2 = _mm_add_ps(_mm_shuffle_ps(v67, v67, 0xB1), v67);

                    __m128 tmp3, tmp4;
                    __m128* v69;
                    if (_mm_comige_ss(dot2, zero)) {
                        tmp4 = v60;
                        v69 = &tmp4;
                    } else {
                        __m128 v68 = _mm_sub_ps(kVec4_Zero, v60);
                        tmp3 = _mm_shuffle_ps(v68, v68, 0);
                        v69 = &tmp3;
                    }

                    __m128 v70 = _mm_add_ps(_mm_mul_ps(v65, *v69), _mm_mul_ps(v64, v63));
                    __m128 v71 = _mm_mul_ps(v70, v70);
                    __m128 v72 = _mm_add_ps(_mm_shuffle_ps(v71, v71, 0x4E), v71);
                    __m128 v73 = _mm_add_ps(_mm_shuffle_ps(v72, v72, 0xB1), v72);
                    __m128 v74 = _mm_shuffle_ps(v73, v73, 0);

                    __m128 eq2 = _mm_cmpeq_ss(v74, zero);
                    __m128 rsq2 = _mm_rsqrt_ss(v74);
                    __m128 nr2 = _mm_mul_ss(_mm_mul_ss(half_ss, rsq2), _mm_sub_ss(three_ss, _mm_mul_ss(_mm_mul_ss(v74, rsq2), rsq2)));
                    __m128 v75 = _mm_andnot_ps(eq2, nr2);
                    cursor[-1] = _mm_mul_ps(v70, _mm_shuffle_ps(v75, v75, 0));
                }
            }
            ++index;
            cursor += 3;
        } while (index < unk18);
    }

    hkaSkeletonUtils_transformLocalPoseToModelPose(numTransforms, skeleton->unk18, (__int64)buf3.p, (__int64)buf4.p);
    int64_t v76 = *(int64_t*)hkaPose_accessSyncedPoseModelSpace((void*)ragdollController->animationPose);
    Struct_141072d10_v31* v77 = (Struct_141072d10_v31*)hkaPose_getSyncedPoseLocalSpace((void*)ragdollController->animationPose);
    hkaSkeletonMapper_mapPose_ecaa0(((Struct_141072d10_unk358*)ragdollController->shareData)->unk28, (int64_t)buf4.p, (int64_t)v77->unk00, (void*)v76, 2);
    hkaPose_accessUnsyncedPoseModelSpace((void*)ragdollController->animationPose);
}
