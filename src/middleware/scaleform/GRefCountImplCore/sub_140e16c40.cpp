// name: GFxCompactedFont<GArrayPagedLH_POD>::GetGlyphBounds  // src: GUESS (confidence: medium) (a glyph's box from the paged data, scaled; a default for glyph 0xFFFF)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e16c40: reads glyph bounds from paged stream and scales the resulting 4-float rect.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e16c40_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e16c40_a3 {
    unsigned char _pad_0[0x4];
    unsigned int top;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e16c40_a3) == 0x8, "Struct_140e16c40_a3 layout");
}

namespace {
// Struct_140e16c40_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e16c40_stream {
    unsigned char _pad_0[0x18];
    void* pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e16c40_stream) == 0x20, "Struct_140e16c40_stream layout");
}

namespace {
// Struct_140e16c40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e16c40_a1 {
    unsigned char _pad_0[0x58];
    unsigned long long stream;           // 58  src: GUESS (medium)
    unsigned int glyphCount;                 // 60  src: GUESS (medium)
    unsigned int glyphTableOffset;                 // 64  src: GUESS (medium)
    unsigned char _pad_68[0x24];
    int unitsPerEm;  // 8C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e16c40_a1) == 0x90, "Struct_140e16c40_a1 layout");
}

extern "C" unsigned int GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds(char* self, unsigned int position);  // 140e1d530

extern "C" float DAT_1417f4240;
extern "C" float DAT_1418121cc;
extern "C" __m128 DAT_141a3e5f0;
extern "C" __m128 DAT_141a3e600;

namespace {
struct GlyphBounds {
    uint64_t stream;
    uint32_t pad8;
    int16_t x0;
    int16_t y0;
    int16_t x1;
    int16_t y1;
    uint32_t pad14;
};

__forceinline uint8_t ReadPagedByte(uint64_t** pages, uint32_t pos) {
    return *((uint8_t*)pages[pos >> 12] + (pos & 0xFFF));
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __m128* sub_140e16c40(Struct_140e16c40_a1* self, uint32_t glyphIndex /* src: GUESS (medium) */, __m128* prect /* src: GUESS (medium) */) {
    float bottom, right, top, left;
    if (glyphIndex == 0xFFFFFFFF || glyphIndex >= self->glyphCount) {
        right = kFloat_512;
        bottom = kFloat_1024;
        left = 0.0f;
        ((Struct_140e16c40_a3*)prect)->top = 0;
        top = 0.0f;
    } else {
        uint32_t unk64 = self->glyphTableOffset;
        GlyphBounds gb;
        gb.stream = self->stream;
        uint32_t glyphPosition = unk64 + 8 * glyphIndex;
        uint64_t** pagedStream = (uint64_t**)((Struct_140e16c40_stream*)gb.stream)->pages;
        uint32_t bytePosLow = glyphPosition + 4;
        uint32_t bytePosLowMid = bytePosLow + 1;
        uint32_t bytePosHighMid = bytePosLow + 2;
        uint32_t bytePosHigh = bytePosLow + 3;
        uint32_t val = ReadPagedByte(pagedStream, bytePosLow) | ((ReadPagedByte(pagedStream, bytePosLowMid) | ((ReadPagedByte(pagedStream, bytePosHighMid) | (ReadPagedByte(pagedStream, bytePosHigh) << 8)) << 8)) << 8);
        GFxGlyphPathIterator_GArrayPagedLH_POD_ReadBounds((char*)&gb, val);
        int16_t packedLeft = gb.x0;
        int16_t packedRight = gb.x1;
        int16_t packedTop, packedBottom;
        if (packedLeft >= packedRight || (packedTop = gb.y0, packedBottom = gb.y1, packedTop >= packedBottom)) {
            uint32_t q0 = glyphPosition + 2;
            uint32_t q1 = q0 + 1;
            packedBottom = 0;
            packedTop = 0;
            packedLeft = 0;
            packedRight = ReadPagedByte(pagedStream, q0) | (ReadPagedByte(pagedStream, q1) << 8);
        }
        bottom = packedBottom;
        right = packedRight;
        top = packedTop;
        left = packedLeft;
    }
    ((float*)prect)[0] = left;
    ((float*)prect)[1] = top;
    ((float*)prect)[2] = right;
    ((float*)prect)[3] = bottom;
    __m128 scaleVec = _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(self->unitsPerEm), 0));
    __m128 cur = _mm_loadu_ps((const float*)prect);
    __m128 cmp = _mm_cmplt_ps(scaleVec, _mm_setzero_ps());
    __m128 adj = _mm_add_ps(_mm_and_ps(cmp, DAT_141a3e600), scaleVec);
    __m128 res = _mm_div_ps(_mm_mul_ps(DAT_141a3e5f0, cur), adj);
    _mm_storeu_ps((float*)prect, res);
    return prect;
}
