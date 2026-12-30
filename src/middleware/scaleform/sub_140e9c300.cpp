// name: GFxGlyphRasterCache::recursiveBlurHorizontal  // src: GUESS (confidence: low) (recursive Gaussian blur along the rows of an 8-bit image)
// sub_140e9c300: Horizontal Young-van Vliet recursive Gaussian blur pass
#include "skd_ints.h"
#include <math.h>
#include <string.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void GArrayUnsafeBase_unsigned_char_Reserve(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e9f630
extern "C" void GArrayUnsafeBase_float_Reserve(void* self, unsigned long long capacity, unsigned long long extraTail);  // 140e9f6d0

namespace {
struct ImageData {
    char pad0[0x1c];
    unsigned int stride;
    unsigned char* pixels;
};

struct BlurRegion {
    ImageData* img;
    unsigned int x;
    unsigned int y;
    int width;
    int height;
};

struct FloatArray {
    float* data;
};

struct ByteArray {
    unsigned char* data;
};
}  // namespace

extern "C" void sub_140e9c300(BlurRegion* pack /* src: GUESS (low) */, float blurRadius /* src: GUESS (medium) */, FloatArray* floatBuf /* src: GUESS (medium) */, ByteArray* byteBuf /* src: GUESS (medium) */) {
    int height = pack->height;
    int width = pack->width;

    float s = (0.62f > blurRadius) ? 0.62f : blurRadius;
    int pad = (int)ceilf(s) + 3;
    float half_s = s * 0.5f;

    float q;
    if (2.5f > half_s) {
        q = 3.97156f - sqrtf(1.0f - half_s * 0.26890999f) * 4.1455402f;
    } else {
        q = half_s * 0.98711002f - 0.96329999f;
    }

    s64 total_len = width + 2 * pad;

    float q2 = q * q;
    float q3 = q2 * q;

    float b0_denom = q2 * 1.4281f + (q * 2.4441299f + 1.5782501f) + q3 * 0.422205f;
    float inv_b0 = 1.0f / b0_denom;

    float c1 = q2 * 2.85619f + q * 2.4441299f + q3 * 1.26661f;
    float c2 = q2 * -1.4281f - q3 * 1.26661f;
    float c3 = q3 * 0.422205f;

    float B = 1.0f - (c2 + c1 + c3) * inv_b0;
    float b1 = c1 * inv_b0;
    float b2 = c2 * inv_b0;
    float b3 = c3 * inv_b0;

    GArrayUnsafeBase_float_Reserve(floatBuf, total_len, 0);
    GArrayUnsafeBase_unsigned_char_Reserve((unsigned long long*)byteBuf, total_len, 0);

    for (int y = 0; y < height; ++y) {
        float w1 = 0.0f;
        float w2 = 0.0f;
        float w3 = 0.0f;

        for (long long i = 0; i < pad; ++i) {
            floatBuf->data[i] = 0.0f;
        }

        for (int x = 0; x < width; ++x) {
            unsigned char px = pack->img->pixels[(unsigned int)(x + pack->x) + (unsigned long long)(unsigned int)(pack->img->stride * (y + pack->y))];
            float val = (float)px * B + w1 * b1 + w2 * b2 + w3 * b3;
            w3 = w2;
            w2 = w1;
            floatBuf->data[pad + x] = val;
            w1 = val;
        }

        for (long long i = 0; i < pad; ++i) {
            float val = w2 * b2 + w1 * b1 + w3 * b3;
            w3 = w2;
            w2 = w1;
            floatBuf->data[width + pad + i] = val;
            w1 = val;
        }

        w3 = 0.0f;
        w2 = 0.0f;
        w1 = 0.0f;

        for (long long i = width - 1 + 2LL * pad; i >= pad; --i) {
            float val = B * floatBuf->data[i] + w1 * b1 + w2 * b2 + w3 * b3;
            w3 = w2;
            w2 = w1;
            w1 = val;
            byteBuf->data[i] = (unsigned char)(int)(val + 0.5f);
        }

        memcpy(
            &pack->img->pixels[(unsigned int)pack->x + (unsigned long long)(unsigned int)(pack->img->stride * (y + pack->y))],
            &byteBuf->data[pad],
            (unsigned int)width);
    }
}
