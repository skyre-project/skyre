// name: DirectX::D3DXDecodeBC4U  // src: GUESS (confidence: medium) (decodes a BC4 block: the 16 indices of 3 bits into the red channel of 16 vectors; DecompressBCImage uses it (tail of DirectXTex's BC4 code))
// sub_141038c50: decodes two 3-bit index blocks into 16 RGBA float vectors
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141038c50_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141038c50_src {
    unsigned long long redBlock;           // 00  src: GUESS (medium)
    unsigned long long greenBlock;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141038c50_src) == 0x10, "Struct_141038c50_src layout");
}

extern "C" float DAT_141b5be28;
extern "C" float DirectX_BC4_UNORM_DecodeFromIndex(const uint64_t* block, uint32_t index);  // 141039d60

extern "C" void sub_141038c50(__m128* dst, const Struct_141038c50_src* src) {
    __m128 one = _mm_load_ss(&kFloat_1_copy10);
    for (uint64_t shift = 16; shift < 64; shift += 3) {
        float r = DirectX_BC4_UNORM_DecodeFromIndex((const uint64_t*)src, (uint32_t)((const uint64_t)src->redBlock >> shift) & 7u);
        __m128 vr = _mm_set_ss(r);
        float g = DirectX_BC4_UNORM_DecodeFromIndex(&src->greenBlock, (uint32_t)((const uint64_t)src->greenBlock >> shift) & 7u);
        __m128 vg = _mm_set_ss(g);
        __m128 ga = _mm_unpacklo_ps(vg, one);
        __m128 rg = _mm_unpacklo_ps(vr, _mm_setzero_ps());
        _mm_storeu_ps((float*)dst, _mm_unpacklo_ps(rg, ga));
        ++dst;
    }
}
