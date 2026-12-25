// name: DecompressBC5Block  // src: GUESS (confidence: medium) (two 8-byte blocks each give 3-bit indices into a helper, writing R,G,0,1 texels BC5/ATI2-style)
// sub_141038d10: unpacks 16 3-bit index pairs from a 16-byte block into RGBA float texels (R, G, 0.0f, 1.0f)
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" float DirectX_BC4_SNORM_DecodeFromIndex(const uint64_t* block, uint64_t index);  // 141039c40

extern "C" void sub_141038d10(float* dst, const u64* src) {
    for (u64 i = 16; i < 64; i += 3, dst += 4) {
        float r = DirectX_BC4_SNORM_DecodeFromIndex(src, (src[0] >> i) & 7);
        float g = DirectX_BC4_SNORM_DecodeFromIndex(src + 1, (src[1] >> i) & 7);
        _mm_storeu_ps(dst, _mm_set_ps(1.0f, 0.0f, g, r));
    }
}
