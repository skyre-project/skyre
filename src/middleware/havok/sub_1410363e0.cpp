// name: DirectX::DecodeBC1  // src: GUESS (confidence: high) (unpacks two 5:6:5 colours, mixes the colours between and writes the 16 pixels by their 2-bit numbers)
// Unpacks the colour half of a compressed block into 16 opaque pixels.
#include <intrin.h>
#include <stdint.h>

namespace {
struct ColorBlock {
    uint16_t ends[2];                   // 00  5:6:5
    uint32_t indices;                   // 04  two bits for each pixel
};

__forceinline __m128 Unpack565(uint16_t color) {
    static const __declspec(align(16)) int kMask[4] = {0x1F, 0x7E0, 0xF800, 0};
    const __m128 parts = _mm_cvtepi32_ps(_mm_and_si128(_mm_set1_epi32(color), *(const __m128i*)kMask));
    const __m128 whole = _mm_mul_ps(parts, _mm_setr_ps(1.0f, 1.0f / 32, 1.0f / 2048, 0.0f));
    const __m128 blueFirst = _mm_mul_ps(whole, _mm_setr_ps(1.0f / 31, 1.0f / 63, 1.0f / 31, 1.0f));
    const __m128 redFirst = _mm_shuffle_ps(blueFirst, blueFirst, _MM_SHUFFLE(3, 0, 1, 2));
    // alpha 1
    const __m128 rgb = _mm_castsi128_ps(_mm_setr_epi32(-1, -1, -1, 0));
    return _mm_or_ps(_mm_and_ps(redFirst, rgb), _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f));
}

__forceinline __m128 Mix(__m128 from, __m128 to, float part) { return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(to, from), _mm_set1_ps(part)), from); }
}

extern "C" void sub_1410363e0(__m128* pixels, const ColorBlock* block) {
    __m128 colors[4];
    colors[0] = Unpack565(block->ends[0]);
    colors[1] = Unpack565(block->ends[1]);
    if (block->ends[0] > block->ends[1]) {
        colors[2] = Mix(colors[0], colors[1], 1.0f / 3);
        colors[3] = Mix(colors[0], colors[1], 2.0f / 3);
    } else {
        colors[2] = Mix(colors[0], colors[1], 0.5f);
        colors[3] = _mm_setzero_ps();
    }
    uint32_t indices = block->indices;
    for (int i = 0; i < 16; ++i, indices >>= 2) _mm_storeu_ps((float*)&pixels[i], colors[indices & 3]);
}
