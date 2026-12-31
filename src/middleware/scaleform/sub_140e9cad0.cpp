// name: GFxGlyphRasterCache::recursiveBlurVertical  // src: GUESS (confidence: low) (recursive Gaussian blur along the columns of an 8-bit image)
// sub_140e9cad0: vertical recursive Gaussian blur (Young-van Vliet IIR filter) over an 8-bit image region
#include "gfx_glyph_cache.h"
#include <stdint.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void GArrayUnsafeBase_unsigned_char_Reserve(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e9f630
extern "C" void GArrayUnsafeBase_float_Reserve(void* self, unsigned long long capacity, unsigned long long extraTail);  // 140e9f6d0

extern "C" void sub_140e9cad0(const GFxImageRegion* region /* src: GUESS (low) */, float blurRadius /* src: GUESS (medium) */, gfx::Array<float>* floatBuf /* src: GUESS (medium) */, gfx::Array<uint8_t>* byteBuf /* src: GUESS (medium) */) {
    int32_t width = region->w;
    int32_t height = region->h;

    float s = (0.62f > blurRadius) ? 0.62f : blurRadius;
    int32_t pad = (int32_t)ceilf(s) + 3;

    float half_s = s * 0.5f;
    float q;
    if (half_s < 2.5f) {
        q = 3.97156f - sqrtf(1.0f - half_s * 0.26890999f) * 4.1455402f;
    } else {
        q = half_s * 0.98711002f - 0.96329999f;
    }

    int64_t total_len = height + 2 * pad;

    float q2 = q * q;
    float q3 = q2 * q;

    float b0_inv = 1.0f / (q2 * 1.4281f + (q * 2.4441299f + 1.5782501f) + q3 * 0.422205f);
    float c1 = (q2 * 2.85619f + q * 2.4441299f + q3 * 1.26661f) * b0_inv;
    float c2 = (q2 * -1.4281f - q3 * 1.26661f) * b0_inv;
    float c3 = (q3 * 0.422205f) * b0_inv;
    float B = 1.0f - (c2 + c1 + c3);

    GArrayUnsafeBase_float_Reserve(floatBuf, total_len, 0);
    GArrayUnsafeBase_unsigned_char_Reserve((unsigned long long*)byteBuf, total_len, 0);

    int64_t pad64 = pad;
    int64_t height64 = height;

    for (int32_t x = 0; x < width; ++x) {
        float w1 = 0.0f;
        float w2 = 0.0f;
        float w3 = 0.0f;

        for (int64_t i = 0; i < pad64; ++i) {
            floatBuf->items[i] = 0.0f;
        }

        for (int32_t y = 0; y < height; ++y) {
            uint8_t px = region->image->pData[(uint32_t)(region->x + x) + (uint64_t)(uint32_t)((region->y + y) * region->image->Pitch)];
            float val = (float)px * B + w1 * c1 + w2 * c2 + w3 * c3;
            w3 = w2;
            w2 = w1;
            floatBuf->items[pad64 + y] = val;
            w1 = val;
        }

        for (int64_t i = 0; i < pad64; ++i) {
            float val = w2 * c2 + w1 * c1 + w3 * c3;
            w3 = w2;
            w2 = w1;
            floatBuf->items[height64 + pad64 + i] = val;
            w1 = val;
        }

        w3 = 0.0f;
        w2 = 0.0f;
        w1 = 0.0f;

        for (int64_t i = height64 - 1 + 2 * pad64; i >= pad64; --i) {
            float val = B * floatBuf->items[i] + w1 * c1 + w2 * c2 + w3 * c3;
            w3 = w2;
            w2 = w1;
            w1 = val;
            byteBuf->items[i] = (uint8_t)(int32_t)(val + 0.5f);
        }

        uint8_t* src = byteBuf->items + pad64;
        uint8_t* dst = region->image->pData + (uint32_t)(region->y * region->image->Pitch) + (uint32_t)region->x + (uint32_t)x;
        for (int32_t y = height; y != 0; --y) {
            uint8_t v = *src++;
            *dst = v;
            dst += region->image->Pitch;
        }
    }
}
