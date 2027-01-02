// name: hkbFootIkDriver::calcCentroid  // src: FO4_PDB (order: between 140ad4da0 and 140ad6c00; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 90, here 89)
// sub_140ad6ba0: average an array of __m128 vectors
#include <intrin.h>
#include "types/hkbFootIkDriver.h"

extern "C" void sub_140ad6ba0(hkbFootIkDriver* character /* src: GUESS (medium) */, const __m128* samples /* src: GUESS (medium) */, int sampleCount /* src: GUESS (medium) */, __m128* average /* src: GUESS (medium) */) {
    (void)character;
    *average = *samples;
    for (int i = 1; i < sampleCount; ++i) {
        *average = _mm_add_ps(*average, samples[i]);
    }
    __m128 inv = _mm_set_ss(1.0f / (float)sampleCount);
    *average = _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0), *average);
}
