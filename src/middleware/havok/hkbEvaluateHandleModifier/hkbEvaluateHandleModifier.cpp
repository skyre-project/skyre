// hkbEvaluateHandleModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbEvaluateHandleModifier.h
#include "types/hkbEvaluateHandleModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbHandle.h"
#include "skd_ints.h"
extern "C" __m128 DAT_1419ba510;
namespace {
// Struct_140b09690_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b09690_a3 {
    void* poseData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140b09690_a3) == 0x8, "Struct_140b09690_a3 layout");
}
namespace {
// Struct_140b09690_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b09690_v5 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0xC];
    unsigned short worldFromModelOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    unsigned short poseBoneCount;               // 32  src: GUESS (medium)
    unsigned short poseOffset;               // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140b09690_v5) == 0x38, "Struct_140b09690_v5 layout");
}
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" void hkQuaternion_setSlerp(__m128* outQuat, __m128* from, __m128* toQuat, float fraction);  // 140aa4ee0
extern "C" void hkbHandle_getWorldFromHandleTransform(char* self, char* worldFromHandle, __m128* worldFromModel, char* pose, int numBones);  // 140b1e440
extern "C" void hkbHandle_getExtrapolatedWorldFromHandle(char* a1, char* a2, float t);  // 140b1e810
extern "C" unsigned char hkbHandle_areHandlesSame(char* a, char* b);  // 140b1e980
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
namespace {
struct TransformBuf {
    __m128 rot[3];
    __m128 pos;
};
}

// sub_140b095a0  name: hkbEvaluateHandleModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b095a0: resets transform/state fields on object at rcx
void hkbEvaluateHandleModifier::Activate_140b095a0() {
    SKD_FN(140b095a0);
    _mm_store_ps((float*)&this->handlePositionOut, _mm_setzero_ps());
    _mm_store_ps((float*)&this->handleRotationOut, kVec4_0_0_0_1_copy2);
    *(unsigned char*)&this->isValidOut = 0;
    this->oldHandle.frame = nullptr;
    this->oldHandle.rigidBody = nullptr;
    this->oldHandle.character = nullptr;
    *(unsigned short*)&this->oldHandle.animationBoneIndex = 0xFFFF;
    *(unsigned char*)&this->smoothlyChangingHandles = 0;
    *(unsigned int*)&this->timeSinceLastModify = 0;
}

// sub_140b09690  name: hkbEvaluateHandleModifier::modify  // src: LE_MAP (?modify@hkbEvaluateHandleModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbEvaluateHandleModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates and interpolates a cached Havok transform from a target handle/bone.
void hkbEvaluateHandleModifier::modify_140b09690(u64* characterRef /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(140b09690);
    Struct_140b09690_a3* output = (Struct_140b09690_a3*)a3__p;
    hkbHandle* handleRef = this->handle;
    if (handleRef && (handleRef->rigidBody || handleRef->character)) {
        __m128 zero = _mm_setzero_ps();
        TransformBuf tf;
        float t;

        if (handleRef->rigidBody && (t = this->extrapolationTimeStep, _mm_comigt_ss(_mm_set_ss(t), zero))) {
            hkbHandle_getExtrapolatedWorldFromHandle((char*)handleRef, (char*)&tf, t);
        } else if ((uint64_t)handleRef->character == *characterRef) {
            Struct_140b09690_v5* poseData = (Struct_140b09690_v5*)output->poseData;
            int numBones = (poseData->trackCount <= 2) ? 0 : (int16_t)poseData->poseBoneCount;
            hkbHandle_getWorldFromHandleTransform(
                (char*)handleRef,
                (char*)&tf,
                (__m128*)((char*)poseData + (int16_t)poseData->worldFromModelOffset),
                (char*)poseData + (int16_t)poseData->poseOffset,
                numBones);
        } else {
            hkbHandle_getWorldFromHandleTransform((char*)handleRef, (char*)&tf, nullptr, nullptr, 0);
        }

        __m128* rotOut = (__m128*)&this->handleRotationOut;
        if (this->handleChangeMode == 0) {
            __m128 pos = tf.pos;
            *(unsigned char*)&this->smoothlyChangingHandles = 0;
            this->oldHandle.frame = nullptr;
            *(unsigned short*)&this->oldHandle.animationBoneIndex = 0xFFFF;
            this->oldHandle.rigidBody = nullptr;
            this->oldHandle.character = nullptr;
            *(__m128*)&this->handlePositionOut = pos;
            hkQuaternion_set((unsigned*)rotOut, (float*)&tf);
        } else {
            hkbHandle* rsi = &this->oldHandle;
            if (rsi->rigidBody == nullptr && rsi->character == nullptr) {
                hkbHandle* handleCopy = (hkbHandle*)(*(void**)&this->handle);
                rsi->frame = handleCopy->frame;
                rsi->rigidBody = handleCopy->rigidBody;
                rsi->character = handleCopy->character;
                rsi->animationBoneIndex = (unsigned short)handleCopy->animationBoneIndex;
            }
            unsigned char sameHandle = hkbHandle_areHandlesSame((char*)rsi, (char*)*(void**)&this->handle);
            if (sameHandle && *(unsigned char*)&this->smoothlyChangingHandles == 0) {
                *(__m128*)&this->handlePositionOut = tf.pos;
                hkQuaternion_set((unsigned*)rotOut, (float*)&tf);
            } else {
                __m128 pos = tf.pos;
                __m128 step = _mm_mul_ss(_mm_load_ss(&this->timeSinceLastModify), _mm_load_ss(&this->handleChangeSpeed));
                __m128 diff = _mm_sub_ps(pos, *(__m128*)&this->oldHandlePosition);
                __m128 sq = _mm_mul_ps(diff, diff);
                __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY);
                __m128 len = _mm_sqrt_ss(_mm_shuffle_ps(sumXYZ, sumXYZ, 0));
                float dist;
                _mm_store_ss(&dist, len);
                step = _mm_min_ss(step, _mm_load_ss(&dist));
                __m128 rem = _mm_and_ps(_mm_sub_ss(_mm_load_ss(&dist), step), kMask_AllA);
                if (_mm_comige_ss(rem, _mm_load_ss(&kFloat_0p001))) {
                    __m128 sXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                    __m128 sXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sXY);
                    __m128 d2 = _mm_shuffle_ps(sXYZ, sXYZ, 0);
                    __m128 rsqrt = _mm_rsqrt_ss(d2);
                    __m128 isZero = _mm_cmpeq_ss(d2, zero);
                    __m128 three = _mm_load_ss(&kFloat_3_copy2);
                    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
                    __m128 stepVec = _mm_shuffle_ps(step, step, 0);
                    __m128 nr = _mm_mul_ss(_mm_mul_ss(half, rsqrt), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(d2, rsqrt), rsqrt)));
                    __m128 invLen = _mm_andnot_ps(isZero, nr);
                    invLen = _mm_shuffle_ps(invLen, invLen, 0);
                    *(__m128*)&this->handlePositionOut = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(invLen, diff), stepVec), *(__m128*)&this->oldHandlePosition);
                    __m128 tmpRot;
                    hkQuaternion_set((unsigned*)&tmpRot, (float*)&tf);
                    float frac = _mm_cvtss_f32(_mm_div_ss(step, _mm_load_ss(&dist)));
                    hkQuaternion_setSlerp(rotOut, (__m128*)&this->oldHandleRotation, &tmpRot, frac);
                    *(unsigned char*)&this->smoothlyChangingHandles = 1;
                } else {
                    *(__m128*)&this->handlePositionOut = pos;
                    hkQuaternion_set((unsigned*)rotOut, (float*)&tf);
                    *(unsigned char*)&this->smoothlyChangingHandles = 0;
                }
                if (!sameHandle) {
                    hkbHandle* newHandle = (hkbHandle*)(*(void**)&this->handle);
                    rsi->frame = newHandle->frame;
                    rsi->rigidBody = newHandle->rigidBody;
                    rsi->character = newHandle->character;
                    rsi->animationBoneIndex = (unsigned short)newHandle->animationBoneIndex;
                }
            }
        }
        __m128 finalRot = *rotOut;
        __m128 finalPos = *(__m128*)&this->handlePositionOut;
        *(__m128*)&this->oldHandlePosition = finalPos;
        *(__m128*)&this->oldHandleRotation = finalRot;
        *(unsigned char*)&this->isValidOut = 1;
        *(unsigned int*)&this->timeSinceLastModify = 0;
    } else {
        *(unsigned char*)&this->isValidOut = 0;
        *(unsigned char*)&this->smoothlyChangingHandles = 0;
        *(unsigned short*)&this->oldHandle.animationBoneIndex = 0xFFFF;
        this->oldHandle.frame = nullptr;
        this->oldHandle.rigidBody = nullptr;
        this->oldHandle.character = nullptr;
        *(unsigned int*)&this->timeSinceLastModify = 0;
    }
}
