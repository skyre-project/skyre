// name: hk1dAngularLimitsBuildJacobian  // src: GUESS (confidence: low) (angular entries of 0x30 bytes for a list of axes, from pairs of values)
// sub_140c23d10: transforms axis pairs and populates 0x30-byte constraint entries
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c23d10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c23d10_a2 {
    unsigned char _pad_0[0x4];
    float tauFactor;                        // 04  src: GUESS (low)
    float dampingFactor;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x24];
    void* bodyA;                        // 30  src: GUESS (medium)
    void* bodyB;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c23d10_a2) == 0x40, "Struct_140c23d10_a2 layout");
}

namespace {
// Struct_140c23d10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c23d10_a1 {
    void* axes;                        // 00  src: GUESS (medium)
    void* params;                        // 08  src: GUESS (low)
    float tau;                        // 10  src: GUESS (low)
    int count;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c23d10_a1) == 0x18, "Struct_140c23d10_a1 layout");
}

extern "C" const float DAT_141829400;
extern "C" const __m128 DAT_141864da0;
extern "C" const float DAT_141b5be28;

extern "C" const __m128* sub_140c23d10(Struct_140c23d10_a1* source /* src: GUESS (medium) */, Struct_140c23d10_a2* ctx /* src: GUESS (medium) */, __m128** outCursor /* src: GUESS (medium) */) {
    int count = source->count - 1;
    const __m128* srcVec = (const __m128*)source->axes;
    const float* srcPair = (const float*)source->params;
    __m128* out = *outCursor;
    const __m128* result = (const __m128*)srcPair;

    if (count >= 0) {
        const float eps = kFloat_1p192093em7;
        const float one = kFloat_1_copy10;
        const float* pVal = srcPair + 1;

        do {
            __m128 v = *srcVec++;
            const __m128* m0 = (const __m128*)ctx->bodyA;
            result = m0;
            const __m128* m1 = (const __m128*)ctx->bodyB;

            __m128 vNeg = _mm_xor_ps(v, kMask_AllS);

            __m128 r0 = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m0[5]),
                    _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m0[4])),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m0[6]));
            out[0] = r0;

            __m128 r1 = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(vNeg, vNeg, 0x55), m1[5]),
                    _mm_mul_ps(_mm_shuffle_ps(vNeg, vNeg, 0x00), m1[4])),
                _mm_mul_ps(_mm_shuffle_ps(vNeg, vNeg, 0xAA), m1[6]));
            out[1] = r1;

            __m128 sumSq = _mm_add_ps(
                _mm_mul_ps(_mm_mul_ps(r0, r0), m0[3]),
                _mm_mul_ps(_mm_mul_ps(r1, r1), m1[3]));

            __m128 dot = _mm_add_ss(
                _mm_shuffle_ps(sumSq, sumSq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(sumSq, sumSq, 0x55), sumSq));

            out[0].m128_f32[3] = one / (dot.m128_f32[0] + eps);

            float scaled = ctx->dampingFactor * *pVal;
            pVal += 2;
            out[1].m128_f32[3] = scaled;

            float f0 = out[0].m128_f32[0] + eps;
            float f2 = source->tau * ctx->tauFactor;
            out[0].m128_f32[0] = f0;
            out[0].m128_i8[0] = 0x0E;
            out[2].m128_f32[0] = f2;

            out += 3;
            --count;
        } while (count >= 0);
    }

    *outCursor = out;
    return result;
}
