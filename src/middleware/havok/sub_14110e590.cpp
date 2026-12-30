// name: hkGeometryUtils::quantizeVertices  // src: GUESS (confidence: medium) (rounds the vertices to a given number of steps across their box)
// Quantizes an array of __m128 vectors in-place into (a2 - 1) steps across their bounding box.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_141835a30;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_141a1b6f0;
extern "C" float DAT_141b5be28;

namespace {
struct VecArray {
    __m128* data;
    int size;
    int cap;
};
}

extern "C" void sub_14110e590(VecArray* vecArr /* src: GUESS (medium) */, int stepCount /* src: GUESS (medium) */) {
    intptr_t count = vecArr->size;
    __m128 minVal = kVec4_3p40282e38;
    intptr_t n = count;
    __m128 maxVal = kVec4_Neg3p40282e38;
    if ((int)count > 0) {
        __m128* p = vecArr->data;
        do {
            minVal = _mm_min_ps(minVal, *p);
            maxVal = _mm_max_ps(maxVal, *p);
            ++p;
            --n;
        } while (n);
    }

    __m128 pad = kVec4_0p01;
    minVal = _mm_sub_ps(minVal, pad);
    maxVal = _mm_add_ps(maxVal, pad);

    __m128 vSteps = _mm_cvtepi32_ps(_mm_cvtsi32_si128(stepCount));
    int i = 0;
    __m128 range = _mm_sub_ps(maxVal, minVal);
    vSteps = _mm_sub_ss(vSteps, _mm_load_ss(&kFloat_1_copy10));
    __m128 stepsVec = _mm_shuffle_ps(vSteps, vSteps, 0);
    __m128 scale = _mm_div_ps(stepsVec, range);
    __m128 invScale = _mm_div_ps(range, stepsVec);

    if ((int)count > 0) {
        intptr_t offset = 0;
        __m128 mulHi = DAT_141a1b6f0;
        do {
            __m128* base = vecArr->data;
            ++i;
            __m128 val = *(__m128*)((char*)base + offset);
            val = _mm_mul_ps(_mm_sub_ps(val, minVal), scale);
            __m128i q = _mm_cvtps_epi32(val);
            __m128i qHi = _mm_srli_epi32(q, 16);
            __m128i qLo = _mm_srli_epi32(_mm_slli_epi32(q, 16), 16);
            __m128 fHi = _mm_cvtepi32_ps(qHi);
            __m128 fLo = _mm_cvtepi32_ps(qLo);
            __m128 reconstructed = _mm_add_ps(_mm_mul_ps(fHi, mulHi), fLo);
            __m128 clamped = _mm_min_ps(stepsVec, _mm_max_ps(kVec4_Zero_copy2, reconstructed));
            *(__m128*)((char*)base + offset) = _mm_add_ps(_mm_mul_ps(clamped, invScale), minVal);
            offset += 16;
        } while (i < vecArr->size);
    }
}
