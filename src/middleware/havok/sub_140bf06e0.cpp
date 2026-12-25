// name: hkaSampleAndCombineUtils::scaleTranslations  // src: FO4_PDB (order: between 140bef800 and 140bf0710; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 38)
#include <xmmintrin.h>
#include "skd_ints.h"
// Scales the first __m128 of each 0x30-byte element by a scalar.
extern "C" void sub_140bf06e0(float scale, char* arr, int count) {
    if (count > 0) {
        __m128 s = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);
        for (s64 i = count; i != 0; --i) {
            __m128* p = (__m128*)arr;
            *p = _mm_mul_ps(s, *p);
            arr += 0x30;
        }
    }
}
