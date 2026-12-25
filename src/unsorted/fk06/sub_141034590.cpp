// name: CompressBlock_AlphaErrorDiffusion  // src: GUESS (confidence: medium) (4x4 loop diffuses alpha error to neighbours under flag 0x20000, then calls the BC encoder with hasAl)
// sub_141034590: 4x4 alpha error-diffusion wrapper for BC1 block compression
#include <intrin.h>
#include <stdint.h>
#include <string.h>

extern "C" uint64_t EncodeBC1(void* dst, const void* src, bool hasAlpha, float alphaThreshold, unsigned int flags);  // 141036520

namespace {
struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};
}  // namespace

extern "C" uint64_t sub_141034590(void* dst, const Vec4* src, float alphaThreshold, unsigned int flags) {
    Vec4 localBlock[16];

    if ((flags & 0x20000) != 0) {
        float err[16];
        memset(err, 0, sizeof(err));

        for (size_t i = 0; i < 16; ++i) {
            Vec4 v = src[i];
            localBlock[i].x = v.x;
            localBlock[i].y = v.y;
            localBlock[i].z = v.z;

            float a = v.w + err[i];
            float q = (float)(int)(a + 0.5f);
            localBlock[i].w = q;

            float diff = a - q;
            size_t col = i & 3;
            if (col != 3) {
                err[i + 1] += diff * 0.4375f;
            }
            if (i < 12) {
                if (col != 0) {
                    err[i + 3] += diff * 0.1875f;
                }
                err[i + 4] += diff * 0.3125f;
                if (col != 3) {
                    err[i + 5] += diff * 0.0625f;
                }
            }
        }
    } else {
        for (size_t i = 0; i < 16; ++i) {
            localBlock[i] = src[i];
        }
    }

    return EncodeBC1(dst, localBlock, true, alphaThreshold, flags);
}
