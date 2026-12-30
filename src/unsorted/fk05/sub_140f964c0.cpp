// name: NiQuatKeyArray::ComputeTCBTangents  // src: GUESS (confidence: medium) (TCB spline tangents over 0x40-stride quaternion keys, calls NiQuaternion_FromRotationVector and boun)
// sub_140f964c0: initializes TCB quaternion spline tangents across a 0x40-stride keyframe array
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140f964c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f964c0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char nextKey[0x4];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondKeyRotation[0x3C];          // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float thirdKeyTime;                        // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140f964c0_a1) == 0x84, "Struct_140f964c0_a1 layout");
}

namespace {
// Struct_140f964c0_curQuat: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140f964c0_curQuat {
    unsigned char _pad_0[0x10];
    float tension;                        // 10  src: GUESS (medium)
    float continuity;                        // 14  src: GUESS (medium)
    float bias;                        // 18  src: GUESS (medium)
    unsigned char inTangent[0x10];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char outTangent[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_30[0x10];
};
static_assert(sizeof(Struct_140f964c0_curQuat) == 0x40, "Struct_140f964c0_curQuat layout");
}

// Opaque_140f964c0_endPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f964c0_endPtr;

extern "C" char* NiQuaternion_ctor_f8a30(char* a, float b, float c, float d, float e);  // 140ef8a30
extern "C" __m128* NiQuaternion_plus(const void* a1, void* out, const void* a3);  // 140ef8ad0
extern "C" __m128* NiQuaternion_minus(const void* a1, void* out, const void* a3);  // 140ef8af0
extern "C" __m128* NiQuaternion_UnitInverse(void* a1, const void* a2);  // 140ef8d30
extern "C" void* NiQuaternion_Log(void* a1, float* a2);  // 140ef8d70
extern "C" __m128* NiQuaternion_multiply_f96e0(__m128* self, __m128* a2, float* rhs);  // 140ef96e0
extern "C" float* NiQuaternion_Exp(void* a1, const void* a2);  // 140f0a820
extern "C" void NiRotKey_FillDerivedVals(char* a1, unsigned a2, unsigned char a3);  // 140f6f670
extern "C" void NiTCBRotKey_CalculateDVals(void* self, const void* prevKey, const void* nextKey);  // 140f96930

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140f964c0(Struct_140f964c0_a1* rotKey /* src: GUESS (low) */, unsigned int keyCount /* src: GUESS (low) */, unsigned char isLooping /* src: GUESS (low) */) {
    if (keyCount >= 2) {
        NiRotKey_FillDerivedVals((char*)rotKey, keyCount, isLooping);
        NiTCBRotKey_CalculateDVals(rotKey, rotKey, &rotKey->nextKey);
        unsigned int lastIdx = keyCount - 1;
        if (lastIdx > 1) {
            size_t count = lastIdx - 1;
            float* nextTime = &rotKey->thirdKeyTime;
            Struct_140f964c0_curQuat* curQuat = (Struct_140f964c0_curQuat*)&rotKey->secondKeyRotation;
            do {
                __m128 logNext;
                __m128 logPrev;
                __m128 weightedPrev;
                __m128 weightedNext;
                __m128 blendSum;
                __m128 halfPrevBlend;
                __m128 nextWeightedPrev;
                __m128 nextWeightedNext;
                __m128 nextBlendSum;
                __m128 halfNextBlend;
                __m128 invPrevQuat;
                __m128 prevDiff;
                __m128 invCurQuat;
                __m128 nextDiff;
                __m128 prevBlendDiff;
                __m128 expFirst;
                __m128 outFirst;
                __m128 nextBlendDiff;
                __m128 expSecond;
                __m128 outSecond;

                __m128* invPrev = NiQuaternion_UnitInverse(&invPrevQuat, nextTime - 31);
                __m128* diffPrev = NiQuaternion_multiply_f96e0(invPrev, &prevDiff, (float*)curQuat);
                NiQuaternion_Log(&logPrev, diffPrev->m128_f32);

                __m128* invCur = NiQuaternion_UnitInverse(&invCurQuat, curQuat);
                __m128* diffNext = NiQuaternion_multiply_f96e0(invCur, &nextDiff, nextTime + 1);
                NiQuaternion_Log(&logNext, diffNext->m128_f32);

                float invDt = 1.0f / (*nextTime - nextTime[-32]);
                float dtPrev = *(float*)((char*)curQuat - 4) - nextTime[-32];
                float c = curQuat->continuity;
                float omT = 1.0f - curQuat->tension;
                float b = curQuat->bias;
                float omC = 1.0f - c;
                float opC = c + 1.0f;
                float omB = 1.0f - b;
                float opB = b + 1.0f;

                float base0 = (dtPrev * invDt) * omT;
                float prevScale = (base0 * opC) * opB;
                float nextScale = (base0 * omC) * omB;

                NiQuaternion_ctor_f8a30(
                    (char*)&weightedPrev,
                    logPrev.m128_f32[0] * prevScale,
                    logPrev.m128_f32[1] * prevScale,
                    logPrev.m128_f32[2] * prevScale,
                    logPrev.m128_f32[3] * prevScale);
                NiQuaternion_ctor_f8a30(
                    (char*)&weightedNext,
                    logNext.m128_f32[0] * nextScale,
                    logNext.m128_f32[1] * nextScale,
                    logNext.m128_f32[2] * nextScale,
                    logNext.m128_f32[3] * nextScale);
                NiQuaternion_plus(&weightedNext, &blendSum, &weightedPrev);
                __m128* prevDelta = NiQuaternion_minus(&blendSum, &prevBlendDiff, &logNext);
                NiQuaternion_ctor_f8a30(
                    (char*)&halfPrevBlend,
                    prevDelta->m128_f32[0] * 0.5f,
                    prevDelta->m128_f32[1] * 0.5f,
                    prevDelta->m128_f32[2] * 0.5f,
                    prevDelta->m128_f32[3] * 0.5f);
                float* exp0 = NiQuaternion_Exp(&expFirst, &halfPrevBlend);
                __m128* out0 = NiQuaternion_multiply_f96e0((__m128*)curQuat, &outFirst, exp0);

                float v33_2 = logPrev.m128_f32[2];
                float v33_1 = logPrev.m128_f32[1];
                float v33_0 = logPrev.m128_f32[0];
                *(__m128*)curQuat->inTangent = *out0;

                float dtNext = *nextTime - *(float*)((char*)curQuat - 4);
                float v33_3 = logPrev.m128_f32[3];
                float base1 = (dtNext * invDt) * omT;
                float tailPrevScale = (base1 * omC) * opB;
                float tailNextScale = (base1 * opC) * omB;

                NiQuaternion_ctor_f8a30(
                    (char*)&nextWeightedPrev,
                    v33_0 * tailPrevScale,
                    v33_1 * tailPrevScale,
                    v33_2 * tailPrevScale,
                    v33_3 * tailPrevScale);
                NiQuaternion_ctor_f8a30(
                    (char*)&nextWeightedNext,
                    logNext.m128_f32[0] * tailNextScale,
                    logNext.m128_f32[1] * tailNextScale,
                    logNext.m128_f32[2] * tailNextScale,
                    logNext.m128_f32[3] * tailNextScale);
                NiQuaternion_plus(&nextWeightedNext, &nextBlendSum, &nextWeightedPrev);
                __m128* nextDelta = NiQuaternion_minus(&logPrev, &nextBlendDiff, &nextBlendSum);
                NiQuaternion_ctor_f8a30(
                    (char*)&halfNextBlend,
                    nextDelta->m128_f32[0] * 0.5f,
                    nextDelta->m128_f32[1] * 0.5f,
                    nextDelta->m128_f32[2] * 0.5f,
                    nextDelta->m128_f32[3] * 0.5f);
                float* exp1 = NiQuaternion_Exp(&expSecond, &halfNextBlend);
                __m128* out1 = NiQuaternion_multiply_f96e0((__m128*)curQuat, &outSecond, exp1);
                nextTime += 0x10;
                *(__m128*)curQuat->outTangent = *out1;
                ++curQuat;
                --count;
            } while (count);
        }
        Opaque_140f964c0_endPtr* endPtr = (Opaque_140f964c0_endPtr*)((char*)rotKey + ((uint64_t)lastIdx << 6));
        char* prevPtr = (char*)rotKey + ((uint64_t)(keyCount - 2) << 6);
        NiTCBRotKey_CalculateDVals(endPtr, prevPtr, endPtr);
    }
}
