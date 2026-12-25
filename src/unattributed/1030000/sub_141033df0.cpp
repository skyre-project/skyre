// name: DecodeBC2Block  // src: GUESS (confidence: medium) (decodes 16 explicit 4-bit alpha nibbles from src[0..1] into W, after calling color decoder sub_14103)
// sub_141033df0: decodes a 16-pixel BC2/DXT3 block (color via sub_1410363e0, 4-bit explicit alpha into W)
#include <intrin.h>
#include <stdint.h>

extern "C" void DirectX_DecodeBC1(__m128* dst, const void* src);  // 1410363e0

namespace {
__forceinline __m128 SetW(__m128 v, float w) {
    __m128 t = _mm_shuffle_ps(v, v, 0x27);
    t = _mm_move_ss(t, _mm_set_ss(w));
    return _mm_shuffle_ps(t, t, 0x27);
}
}

extern "C" void sub_141033df0(__m128* dst, const uint32_t* src) {
    DirectX_DecodeBC1(dst, src + 2);

    // 1/15: maps a 4-bit alpha nibble to [0, 1]
    const float scale = 0.06666667f;  // src: GUESS (medium)

    uint32_t alphaLo = src[0];  // src: GUESS (medium)
    dst[0] = SetW(dst[0], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[1] = SetW(dst[1], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[2] = SetW(dst[2], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[3] = SetW(dst[3], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[4] = SetW(dst[4], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[5] = SetW(dst[5], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[6] = SetW(dst[6], (float)(uint32_t)(alphaLo & 0xF) * scale);
    alphaLo >>= 4;
    dst[7] = SetW(dst[7], (float)(uint32_t)alphaLo * scale);

    uint32_t alphaHi = src[1];  // src: GUESS (medium)
    dst[8] = SetW(dst[8], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[9] = SetW(dst[9], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[10] = SetW(dst[10], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[11] = SetW(dst[11], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[12] = SetW(dst[12], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[13] = SetW(dst[13], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[14] = SetW(dst[14], (float)(uint32_t)(alphaHi & 0xF) * scale);
    alphaHi >>= 4;
    dst[15] = SetW(dst[15], (float)(uint32_t)alphaHi * scale);
}
