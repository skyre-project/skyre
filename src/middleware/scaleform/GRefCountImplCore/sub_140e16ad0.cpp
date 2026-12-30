// name: GFxCompactedFont<GArrayUnsafeLH_POD>::GetGlyphBounds  // src: GUESS (confidence: medium) (a glyph's box from the flat data, scaled; a default for glyph 0xFFFF)
// Reconstruct sub_140e16ad0: computes scaled glyph bounding box into __m128 out-parameter.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e16ad0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e16ad0_a1 {
    unsigned char _pad_0[0x50];
    void* stream;                        // 50  src: GUESS (medium)
    unsigned int glyphCount;                 // 58  src: GUESS (medium)
    unsigned int baseOff;                 // 5C  src: GUESS (low)
    unsigned char _pad_60[0x24];
    int nominalSize;  // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140e16ad0_a1) == 0x88, "Struct_140e16ad0_a1 layout");
}

extern "C" unsigned int GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds(void** self, unsigned int position);  // 140e1d6e0
extern "C" float DAT_1417f4240;
extern "C" float DAT_1418121cc;
extern "C" __m128 DAT_141a3e5f0;
extern "C" __m128 DAT_141a3e600;

namespace {
struct GlyphBoundsReader {
    uint8_t** stream;
    int32_t pad;
    int16_t xMin;
    int16_t yMin;
    int16_t xMax;
    int16_t yMax;
    int16_t pad2[12];
};
}

extern "C" __m128* sub_140e16ad0(Struct_140e16ad0_a1* glyphTable /* src: GUESS (medium) */, unsigned int glyphIndex /* src: GUESS (medium) */, __m128* boundsOut /* src: GUESS (medium) */) {
    float f0, f1, f2, f3;

    if (glyphIndex == 0xFFFFFFFF || glyphIndex >= glyphTable->glyphCount) {
        f2 = kFloat_512;
        f3 = kFloat_1024;
        f0 = 0.0f;
        ((int32_t*)boundsOut)[1] = 0;
        f1 = 0.0f;
    } else {
        uint32_t baseOff = glyphTable->baseOff;
        GlyphBoundsReader reader;
        reader.stream = (uint8_t**)glyphTable->stream;
        uint32_t recOff = baseOff + 8 * glyphIndex;
        uint8_t* data = *reader.stream;
        uint32_t off4 = recOff + 4;
        uint32_t pos = (uint32_t)data[off4] | ((uint32_t)data[off4 + 1] << 8) | ((uint32_t)data[off4 + 2] << 16) | ((uint32_t)data[off4 + 3] << 24);

        GFxGlyphPathIterator_GArrayUnsafeLH_POD_ReadBounds((void**)&reader, pos);

        int16_t xMin = reader.xMin;
        int16_t xMax = reader.xMax;
        int16_t yMin = reader.yMin;
        int16_t yMax = reader.yMax;
        if (xMin >= xMax || yMin >= yMax) {
            yMax = 0;
            yMin = 0;
            xMin = 0;
            uint32_t off2 = recOff + 2;
            xMax = data[off2] | (data[off2 + 1] << 8);
        }
        f3 = yMax;
        f2 = xMax;
        f1 = yMin;
        f0 = xMin;
    }

    float* out = (float*)boundsOut;
    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;

    __m128 scaleInt = _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(glyphTable->nominalSize), 0));
    __m128 cur = _mm_loadu_ps(out);
    __m128 mask = _mm_cmplt_ps(scaleInt, _mm_setzero_ps());
    __m128 denom = _mm_add_ps(_mm_and_ps(mask, DAT_141a3e600), scaleInt);
    __m128 num = _mm_mul_ps(DAT_141a3e5f0, cur);
    _mm_storeu_ps(out, _mm_div_ps(num, denom));
    return boundsOut;
}
