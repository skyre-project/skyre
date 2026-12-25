// name: QuantizeNavcutCoord  // src: GUESS (confidence: medium) (divides by 16, floor/ceil rounding with 0.25 threshold, clamps to 0..15, called from BuildNavcutQuad)
// sub_1411fe480: quantise x / 16 to a 0..15 bucket. a3: floor, then ceil if the fraction left is >= 0.25;
// else a2: floor; else ceil. Result is the unsigned low 32 bits of the 64-bit truncation, clamped to 15.
#include <intrin.h>
#include <emmintrin.h>

namespace {
__forceinline float floorf_(float value /* src: GUESS (medium) */) {
    int i = (int)value;  // src: GUESS (low)
    if (i == (int)0x80000000 || (float)i == value)
        return value;  // src: GUESS (low)
    return (float)(i - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(value), _mm_set_ss(value))) & 1));
}
__forceinline float ceilf_(float value /* src: GUESS (medium) */) {
    int i = (int)value;  // src: GUESS (low)
    if (i == (int)0x80000000 || (float)i == value)
        return value;  // src: GUESS (low)
    return (float)(i + !(_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(value), _mm_set_ss(value))) & 1));
}
}

extern "C" unsigned sub_1411fe480(float x /* src: GUESS (medium) */, bool floorOnly /* src: GUESS (low) */, bool useThreshold /* src: GUESS (low) */) {
    float scaled = x * 0.0625f;  // x / 16 (src: GUESS (low))
    float bucketF;  // src: GUESS (low)
    if (useThreshold) {
        bucketF = floorf_(scaled);
        if (scaled - bucketF >= 0.25f)
            bucketF = ceilf_(scaled);
    } else if (floorOnly) {
        bucketF = floorf_(scaled);
    } else {
        bucketF = ceilf_(scaled);
    }
    unsigned bucket = (unsigned)(long long)bucketF;  // src: GUESS (medium)
    if (bucket > 0xF)
        return 0xF;
    return bucket;  // src: GUESS (low)
}
