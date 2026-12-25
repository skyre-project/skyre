// name: DirectX::FindClosestUNORM  // src: GUESS (confidence: medium) (the nearest of the 8 palette values for each pixel, unsigned, packed as 3-bit indices)
// sub_14103a170: BC4/DXT5 alpha block palette generation and 16-texel 3-bit index quantization
#include <stdint.h>
#include <math.h>
#include "skd_ints.h"

extern "C" void sub_14103a170(uint8_t* block, const float* values) {
    uint8_t b0 = block[0];
    uint8_t b1 = block[1];
    float a0 = (float)b0 * (1.0f / 255.0f);
    float a1 = (float)b1 * (1.0f / 255.0f);

    float palette[8];
    palette[0] = a0;
    palette[1] = a1;
    palette[2] = (b0 > b1) ? ((6.0f / 7.0f) * a0 + (1.0f / 7.0f) * a1) : ((4.0f / 5.0f) * a0 + (1.0f / 5.0f) * a1);
    palette[3] = (b0 > b1) ? ((5.0f / 7.0f) * a0 + (2.0f / 7.0f) * a1) : ((3.0f / 5.0f) * a0 + (2.0f / 5.0f) * a1);
    palette[4] = (b0 > b1) ? ((4.0f / 7.0f) * a0 + (3.0f / 7.0f) * a1) : ((2.0f / 5.0f) * a0 + (3.0f / 5.0f) * a1);
    palette[5] = (b0 > b1) ? ((3.0f / 7.0f) * a0 + (4.0f / 7.0f) * a1) : ((1.0f / 5.0f) * a0 + (4.0f / 5.0f) * a1);
    palette[6] = (b0 > b1) ? ((2.0f / 7.0f) * a0 + (5.0f / 7.0f) * a1) : 0.0f;
    palette[7] = (b0 > b1) ? ((1.0f / 7.0f) * a0 + (6.0f / 7.0f) * a1) : 1.0f;

    u64 shift = 16;
    for (u64 i = 0; i < 16; ++i) {
        float val = values[i];
        u64 bestIdx = 0;
        float bestDist = 100000.0f;

        for (u64 j = 0; j < 8; ++j) {
            float dist = fabsf(palette[j] - val);
            if (dist < bestDist) {
                bestDist = dist;
                bestIdx = j;
            }
        }

        u64 mask = ~(7ULL << shift);
        *(uint64_t*)block = (*(uint64_t*)block & mask) | (bestIdx << shift);
        shift += 3;
    }
}
