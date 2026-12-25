// name: hkAabbUtil::convertAabbToUint32  // src: GUESS (confidence: medium) (hkGeometryUtils::weldVertices sorts the results along an axis)
// Turns a box into whole numbers that compare like the floats, and keeps a key with it.
#include <intrin.h>

namespace {
// The bits of a float, changed so that a larger float has a larger number; one bit is lost to make room for a sign.
__forceinline __m128i ToOrdered(__m128i bits) {
    const __m128i flips = _mm_or_si128(_mm_srai_epi32(bits, 31), _mm_set1_epi32(0x80000000));
    return _mm_srli_epi32(_mm_xor_si128(flips, bits), 1);
}
}

extern "C" void sub_140ca0d00(__m128i* result, const __m128i* box, unsigned key) {
    __m128i low = ToOrdered(box[0]);
    low = _mm_insert_epi16(low, key, 6);
    low = _mm_insert_epi16(low, key >> 16, 7);
    result[0] = low;
    result[1] = _mm_add_epi32(ToOrdered(box[1]), _mm_set1_epi32(1));
}
