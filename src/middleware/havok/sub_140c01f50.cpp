// name: hkVector4Util::packQuaternionIntoInt32  // src: HAVOK_SDK (declared in hkVector4Util.h; scales and offsets four floats and packs them into 4 bytes)
// Packs a float4 colour (0..1) into 4 bytes via the magic-number float->int trick.
// Retail constants: [141a0d820] = 4 x 0x42E8BA2E (scale), [141a0d810] = 4 x 0x48402020 (bias).
#include <intrin.h>

extern "C" unsigned int sub_140c01f50(const __m128* quat /* src: GUESS (medium) */) {
    __m128 scale = _mm_castsi128_ps(_mm_set1_epi32(0x42E8BA2E));
    __m128 bias = _mm_castsi128_ps(_mm_set1_epi32(0x48402020));
    __m128i v = _mm_castps_si128(_mm_add_ps(_mm_mul_ps(*quat, scale), bias));
    unsigned int x = (unsigned int)_mm_cvtsi128_si32(v);
    unsigned int y = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v, 4));
    unsigned int z = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v, 8));
    unsigned int w = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v, 12));
    return (((((z >> 6) & 0xff) << 8) | ((y >> 6) & 0xff)) << 8 | ((x >> 6) & 0xff)) | (((w >> 6) << 24) & 0xff000000u);
}
