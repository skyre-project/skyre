// name: DirectX::D3DXDecodeBC4S  // src: GUESS (confidence: high) (DirectXTex: decodes a signed BC4 block of 4 x 4 texels)
// Decodes a signed BC4 block: 16 texels with an index of three bits each behind the two reference values; red only.
#include <intrin.h>
extern "C" float DirectX_BC4_SNORM_DecodeFromIndex(const unsigned long long* block, unsigned int index);  // 141039c40: BC4_SNORM::DecodeFromIndex
extern "C" void sub_141038be0(__m128* texels, const unsigned long long* block) {
    for (unsigned long long firstBit = 16; firstBit < 64; firstBit += 3) {
        const float red = DirectX_BC4_SNORM_DecodeFromIndex(block, (unsigned int)(*block >> firstBit) & 7);
        _mm_storeu_ps((float*)texels++, _mm_setr_ps(red, 0.0f, 0.0f, 1.0f));
    }
}
