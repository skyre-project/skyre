// name: hkbFootIkModifier::alignWorldFromModelUpWithGroundNormal  // src: GUESS (confidence: medium) (turns the character's up direction toward the ground normal by a gain; modify calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140b0db30 (SkyrimSE.exe 1.7.104.0)
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0db30_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0db30_p2 {
    unsigned char _pad_0[0x30];
    unsigned char upAxis[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0db30_p2) == 0x38, "Struct_140b0db30_p2 layout");
}

namespace {
// Struct_140b0db30_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0db30_v8 {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0db30_v8) == 0x16, "Struct_140b0db30_v8 layout");
}

namespace {
// Struct_140b0db30_v8_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0db30_v8_end {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0db30_v8_end) == 0x16, "Struct_140b0db30_v8_end layout");
}

namespace {
// Struct_140b0db30_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0db30_p0 {
    unsigned char _pad_0[0x50];
    long long charSetup;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b0db30_p0) == 0x58, "Struct_140b0db30_p0 layout");
}

namespace {
// Struct_140b0db30_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0db30_p1 {
    unsigned char _pad_0[0x40];
    long long skelRef;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140b0db30_p1) == 0x48, "Struct_140b0db30_p1 layout");
}

extern "C" {
extern __m128 DAT_1417ed6c0;
extern __m128 DAT_1417f3db0;
extern __m128 DAT_141864da0;
extern __m128 DAT_141867590;
extern __m128 DAT_1419ba520;
extern __m128 DAT_1419ba670;
extern float DAT_141b5be14;
extern float DAT_141b5be28;
extern float DAT_141b5be44;
extern float DAT_141b5be60;
extern float DAT_141b5be64;

void sub_140b0de50(void* a1, void* a2, void* a3, long long a4, __m128* a5);
unsigned hkQuaternionf_setShortestRotation(__m128* a1, __m128* a2, __m128* a3);
void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);
void hkQuaternion_setMul_a2410(__m128* a1, __m128* a2, __m128* a3);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b0db30(__m128* self, void** context /* src: GUESS (medium) */, long long raycastUp /* src: GUESS (medium) */, int64_t* output /* src: GUESS (medium) */, float alignWorlFromModelGain /* src: GUESS (medium) */) {
    if (alignWorlFromModelGain <= 0.0f) {
        return;
    }

    __m128 axis = kVec4_Zero_copy2;
    Struct_140b0db30_v8* trackHeader = (Struct_140b0db30_v8*)*output;
    __m128* worldFromModel = (__m128*)((int64_t)trackHeader + (int16_t)trackHeader->worldFromModelOffset);

    sub_140b0de50(self, context, worldFromModel, raycastUp, &axis);

    __m128 rotQuat = worldFromModel[1];
    __m128 splatScalar = _mm_shuffle_ps(rotQuat, rotQuat, 0xFF);

    Struct_140b0db30_p0* charRoot = (Struct_140b0db30_p0*)*context;
    Struct_140b0db30_p1* charSetup = (Struct_140b0db30_p1*)charRoot->charSetup;
    Struct_140b0db30_p2* skelRef = (Struct_140b0db30_p2*)charSetup->skelRef;
    __m128 upAxis = *(__m128*)&skelRef->upAxis[0];

    __m128 rotationProducts = _mm_mul_ps(rotQuat, upAxis);
    __m128 partialProjection = _mm_add_ss(_mm_shuffle_ps(rotationProducts, rotationProducts, 0x55), rotationProducts);
    __m128 projection = _mm_add_ss(_mm_shuffle_ps(rotationProducts, rotationProducts, 0xAA), partialProjection);
    projection = _mm_shuffle_ps(projection, projection, 0x00);

    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(rotQuat, rotQuat, 0xC9), _mm_shuffle_ps(upAxis, upAxis, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(rotQuat, rotQuat, 0xD2), _mm_shuffle_ps(upAxis, upAxis, 0xC9));
    __m128 cross = _mm_mul_ps(_mm_sub_ps(c1, c2), splatScalar);

    __m128 wSq = _mm_add_ps(_mm_mul_ps(splatScalar, splatScalar), kVec4_Neg0p5);
    __m128 term = _mm_add_ps(_mm_mul_ps(wSq, upAxis), _mm_mul_ps(projection, rotQuat));
    __m128 halfRotated = _mm_add_ps(cross, term);
    __m128 rotatedUp = _mm_add_ps(halfRotated, halfRotated);

    __m128 upSquares = _mm_mul_ps(rotatedUp, rotatedUp);
    __m128 partialLength = _mm_add_ss(_mm_shuffle_ps(upSquares, upSquares, 0x55), upSquares);
    __m128 lengthSquared = _mm_add_ss(_mm_shuffle_ps(upSquares, upSquares, 0xAA), partialLength);
    __m128 splatLength = _mm_shuffle_ps(lengthSquared, lengthSquared, 0x00);

    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 rsqrt1 = _mm_rsqrt_ss(splatLength);
    __m128 eqZero1 = _mm_cmpeq_ss(splatLength, zero);
    __m128 nr1 = _mm_mul_ss(_mm_mul_ss(half, rsqrt1), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(splatLength, rsqrt1), rsqrt1)));
    __m128 invLen1 = _mm_andnot_ps(eqZero1, nr1);
    __m128 upNorm = _mm_mul_ps(rotatedUp, _mm_shuffle_ps(invLen1, invLen1, 0x00));

    __m128 diff = _mm_and_ps(_mm_sub_ps(axis, upNorm), kMask_AllA_copy2);
    if ((_mm_movemask_ps(_mm_cmple_ps(diff, kVec4_0p1)) & 7) != 7) {
        __m128 shortQuat;
        hkQuaternionf_setShortestRotation(&shortQuat, &upNorm, &axis);

        __m128 wVec = _mm_and_ps(_mm_shuffle_ps(shortQuat, shortQuat, 0xFF), kMask_AllA);
        float realPart = _mm_cvtss_f32(wVec);
        float absW = _mm_cvtss_f32(_mm_and_ps(wVec, kMask_AllA));

        float angle1;
        if (absW < kFloat_1_copy10) {
            angle1 = acosf(realPart);
        } else {
            angle1 = (realPart <= 0.0f) ? kFloat_3p141593 : 0.0f;
        }

        if ((angle1 * kFloat_2_copy2) > 0.0f) {
            __m128 rotationSquares = _mm_mul_ps(shortQuat, shortQuat);
            __m128 partialRotation = _mm_add_ss(_mm_shuffle_ps(rotationSquares, rotationSquares, 0x55), rotationSquares);
            __m128 secondLengthSquared = _mm_add_ss(_mm_shuffle_ps(rotationSquares, rotationSquares, 0xAA), partialRotation);
            __m128 secondSplatLength = _mm_shuffle_ps(secondLengthSquared, secondLengthSquared, 0x00);

            __m128 rsqrt2 = _mm_rsqrt_ss(secondSplatLength);
            __m128 eqZero2 = _mm_cmpeq_ss(secondSplatLength, zero);
            __m128 nr2 = _mm_mul_ss(_mm_mul_ss(half, rsqrt2), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(secondSplatLength, rsqrt2), rsqrt2)));
            __m128 invLen2 = _mm_andnot_ps(eqZero2, nr2);
            __m128 normalizedRotation = _mm_mul_ps(_mm_shuffle_ps(invLen2, invLen2, 0x00), shortQuat);

            if ((_mm_movemask_ps(_mm_cmplt_ps(shortQuat, _mm_setzero_ps())) & 8) != 0) {
                normalizedRotation = _mm_xor_ps(normalizedRotation, kMask_AllS);
            }
            axis = normalizedRotation;

            float absW2 = _mm_cvtss_f32(_mm_and_ps(wVec, kMask_AllA));
            float angle2;
            if (absW2 < kFloat_1_copy10) {
                angle2 = acosf(realPart);
            } else {
                angle2 = (realPart <= 0.0f) ? kFloat_3p141593 : 0.0f;
            }
            angle2 = (angle2 * kFloat_2_copy2) * alignWorlFromModelGain;

            hkQuaternion_setAxisAngle((float*)(self + 0xB), &axis, angle2);

            Struct_140b0db30_v8_end* v8_end = (Struct_140b0db30_v8_end*)*output;
            __m128* outQuat = (__m128*)((int64_t)v8_end + 0x10 + (int16_t)v8_end->worldFromModelOffset);
            hkQuaternion_setMul_a2410(outQuat, self + 0xB, outQuat);
        }
    }
}
