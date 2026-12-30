// name: hkbHandIkDriver::updateHandTarget  // src: GUESS (confidence: low) (works out and smooths the target transform of a hand and its previous one; doHandIk calls it)
// sub_140afbaa0: computes and interpolates transform/pose data for an animation node
#include "types/Struct_140afbaa0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afbaa0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afbaa0_a5 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
    unsigned char _pad_38[0x10];
    float unk48;                        // 48
    float unk4C;                        // 4C
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140afbaa0_a5) == 0x58, "Struct_140afbaa0_a5 layout");
}

namespace {
// Struct_140afbaa0_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afbaa0_a6 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned short unk58;               // 58
    unsigned char _pad_5A[0x6];
    float unk60;  // 60
    unsigned char _pad_64[0x2C];
    unsigned char unk90[0x54];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkE4;                // E4
    unsigned char _pad_E5[0x3];
};
static_assert(sizeof(Struct_140afbaa0_a6) == 0xE8, "Struct_140afbaa0_a6 layout");
}

namespace {
// Struct_140afbaa0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afbaa0_v8 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0xC];
    unsigned short unk14;  // 14
    unsigned char _pad_16[0x1C];
    unsigned short boneCount;               // 32  src: GUESS (low)
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140afbaa0_v8) == 0x38, "Struct_140afbaa0_v8 layout");
}

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" void hkQuaternion_setSlerp(__m128* outQuat, __m128* from, __m128* toQuat, float fraction);  // 140aa4ee0
extern "C" void hkbHandle_getWorldFromHandleTransform(char* self, char* worldFromHandle, __m128* worldFromModel, char* pose, int numBones);  // 140b1e440
extern "C" void hkbHandle_getExtrapolatedWorldFromHandle(Struct_140afbaa0* a1, char* a2, float t);  // 140b1e810
extern "C" unsigned char hkbHandle_areHandlesSame(char* a, char* b);  // 140b1e980

extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_1419ba810;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;

namespace {
struct Transform64 {
    float rot[12];
    __m128 trans;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140afbaa0(
    void* a1,
    uint64_t* ctxKey /* src: GUESS (low) */,
    char** nodeSlot /* src: GUESS (low) */,
    void* a4,
    const Struct_140afbaa0_a5* a5,
    Struct_140afbaa0_a6* outState /* src: GUESS (low) */,
    float timeStep /* src: GUESS (low) */) {
    (void)a1;
    (void)a4;

    __m128 qOut;
    __m128 qTarget;
    __m128 qCurr;
    Transform64 localTransform;

    Struct_140afbaa0* handle = (Struct_140afbaa0*)a5->unk30;
    if (handle->unk18 != nullptr && a5->unk48 > 0.0f) {
        hkbHandle_getExtrapolatedWorldFromHandle(handle, (char*)&localTransform, a5->unk48);
    } else {
        int boneCount;
        char* poseBase;
        __m128* poseVecs;
        if ((uint64_t)handle->unk20 == *ctxKey) {
            Struct_140afbaa0_v8* poseData = (Struct_140afbaa0_v8*)*nodeSlot;
            if (poseData->unk04 > 2)
                boneCount = (int16_t)poseData->boneCount;
            else
                boneCount = 0;
            poseBase = (char*)poseData + (int16_t)poseData->unk34;
            poseVecs = (__m128*)((char*)poseData + (int16_t)poseData->unk14);
        } else {
            boneCount = 0;
            poseBase = nullptr;
            poseVecs = nullptr;
        }
        hkbHandle_getWorldFromHandleTransform((char*)handle, (char*)&localTransform, poseVecs, poseBase, boneCount);
    }

    bool isZero = (a5->unk50 == 0);
    qOut = kVec4_0_0_0_1_copy3;
    __m128 newTrans;

    if (isZero) {
        newTrans = localTransform.trans;
        outState->unkE4 = 0;
        Struct_140afbaa0* paramRef = (Struct_140afbaa0*)a5->unk30;
        outState->unk40 = (uint64_t)paramRef->unk10;
        outState->unk48 = (uint64_t)paramRef->unk18;
        outState->unk50 = (uint64_t)paramRef->unk20;
        outState->unk58 = paramRef->unk28;
        hkQuaternion_set((unsigned*)&qOut, localTransform.rot);
    } else {
        if (outState->unk48 == 0 && outState->unk50 == 0) {
            Struct_140afbaa0* targetRef = (Struct_140afbaa0*)a5->unk30;
            outState->unk40 = (uint64_t)targetRef->unk10;
            outState->unk48 = (uint64_t)targetRef->unk18;
            outState->unk50 = (uint64_t)targetRef->unk20;
            outState->unk58 = targetRef->unk28;
        }
        if (hkbHandle_areHandlesSame((char*)&outState->unk30, a5->unk30) && outState->unkE4 == 0) {
            newTrans = localTransform.trans;
            hkQuaternion_set((unsigned*)&qOut, localTransform.rot);
        } else {
            newTrans = localTransform.trans;
            __m128 diff = _mm_sub_ps(newTrans, *(__m128*)&outState->unk90);
            float step = timeStep * a5->unk4C;
            __m128 sq = _mm_mul_ps(diff, diff);
            __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
            __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY);
            __m128 distSqVec = _mm_shuffle_ps(sumXYZ, sumXYZ, 0);
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(distSqVec));

            __m128 stepVec = _mm_min_ss(_mm_set_ss(step), _mm_set_ss(dist));
            float clampedStep = _mm_cvtss_f32(stepVec);

            __m128 remVec = _mm_and_ps(_mm_sub_ss(_mm_set_ss(dist), stepVec), kMask_AllA);
            if (_mm_comige_ss(remVec, _mm_set_ss(kFloat_0p001))) {
                __m128 sXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                __m128 sXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sXY);
                __m128 d2 = _mm_shuffle_ps(sXYZ, sXYZ, 0);
                __m128 rsqrt = _mm_rsqrt_ss(d2);
                __m128 zero = _mm_setzero_ps();
                __m128 cmpZero = _mm_cmpeq_ss(d2, zero);

                __m128 three = _mm_set_ss(kFloat_3_copy2);
                __m128 half = _mm_set_ss(kFloat_0p5_copy3);

                __m128 d2_r = _mm_mul_ss(d2, rsqrt);
                __m128 half_r = _mm_mul_ss(half, rsqrt);
                __m128 d2_r2 = _mm_mul_ss(d2_r, rsqrt);
                __m128 nr = _mm_mul_ss(half_r, _mm_sub_ss(three, d2_r2));

                __m128 invDist = _mm_andnot_ps(cmpZero, nr);
                invDist = _mm_shuffle_ps(invDist, invDist, 0);
                __m128 stepSplat = _mm_shuffle_ps(stepVec, stepVec, 0);

                newTrans = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(invDist, diff), stepSplat), *(__m128*)&outState->unk90);

                hkQuaternion_set((unsigned*)&qTarget, localTransform.rot);
                hkQuaternion_set((unsigned*)&qCurr, &outState->unk60);
                hkQuaternion_setSlerp(&qOut, &qCurr, &qTarget, clampedStep / dist);
                outState->unkE4 = 1;
            } else {
                hkQuaternion_set((unsigned*)&qOut, localTransform.rot);
                outState->unkE4 = 0;
            }

            Struct_140afbaa0* srcRef = (Struct_140afbaa0*)a5->unk30;
            outState->unk40 = (uint64_t)srcRef->unk10;
            outState->unk48 = (uint64_t)srcRef->unk18;
            outState->unk50 = (uint64_t)srcRef->unk20;
            outState->unk58 = srcRef->unk28;
        }
    }

    *(__m128*)&outState->unk90 = newTrans;
    hkRotation_set(&outState->unk60, (const float*)&qOut);
}
