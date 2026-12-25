// name: DirectX::FindClosestSNORM  // src: GUESS (confidence: medium) (the nearest of the 8 palette values for each pixel, signed, packed as 3-bit indices)
// sub_141039e70: BC4 signed (SNORM) block 3-bit index encoder
#include <stdint.h>
#include <stddef.h>
#include <math.h>

extern "C" uint64_t sub_141039e70(int8_t* block, const float* pixels) {
    float palette[8];
    int8_t e0 = block[0];
    int8_t e1 = block[1];

    for (unsigned int i = 0; i < 8; ++i) {
        int8_t c0 = (e0 == -128) ? -127 : e0;
        int8_t c1 = (e1 == -128) ? -127 : e1;
        float val;
        if (i == 0) {
            val = (float)c0 * (1.0f / 127.0f);
        } else if (i == 1) {
            val = (float)c1 * (1.0f / 127.0f);
        } else {
            float f0 = (float)c0 * (1.0f / 127.0f);
            float f1 = (float)c1 * (1.0f / 127.0f);
            if (e0 > e1) {
                size_t k = (size_t)i - 1;
                val = ((float)(7 - k) * f0 + (float)k * f1) * (1.0f / 7.0f);
            } else if (i == 6) {
                val = -1.0f;
            } else if (i == 7) {
                val = 1.0f;
            } else {
                size_t k = (size_t)i - 1;
                val = ((float)(5 - k) * f0 + (float)k * f1) * 0.2f;
            }
        }
        palette[i] = val;
    }

    uint64_t result = 0;
    size_t shift = 16;
    for (size_t p = 0; p < 16; ++p) {
        float target = pixels[p];
        size_t bestIdx = 0;
        float bestErr = 100000.0f;
        for (size_t j = 0; j < 8; ++j) {
            float err = fabsf(palette[j] - target);
            if (err < bestErr) {
                bestErr = err;
                bestIdx = j;
            }
        }
        uint64_t mask = 7ULL << shift;
        result = (*(uint64_t*)block & ~mask) | (bestIdx << shift);
        *(uint64_t*)block = result;
        shift += 3;
    }
    return result;
}
