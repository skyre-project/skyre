// name: DirectX::D3DXEncodeBC5S  // src: GUESS (confidence: high) (DirectXTex: the encoder that DXGI_FORMAT_BC5_SNORM selects in sub_141028500)
// Encodes 4 x 4 texels as a signed BC5 block: one BC4 block for red and one for green.
#include <intrin.h>
extern "C" void FindEndPointsBC4S(const float* values, signed char* endPoint0, signed char* endPoint1);  // 14103a490: FindEndPointsBC4S
extern "C" void DirectX_FindClosestSNORM(unsigned long long* block, const float* values);  // 141039e70: FindClosestSNORM: the indices

extern "C" void sub_141039160(unsigned long long* blocks, const __m128* texels) {
    constexpr int kTexels = 16;
    float red[kTexels], green[kTexels];
    blocks[0] = 0;
    blocks[1] = 0;
    for (int i = 0; i < kTexels; ++i) {
        _mm_store_ss(&red[i], texels[i]);
        _mm_store_ss(&green[i], _mm_shuffle_ps(texels[i], texels[i], _MM_SHUFFLE(1, 1, 1, 1)));
    }
    auto* endPoints = (signed char*)blocks;
    FindEndPointsBC4S(red, &endPoints[0], &endPoints[1]);
    FindEndPointsBC4S(green, &endPoints[8], &endPoints[9]);
    DirectX_FindClosestSNORM(&blocks[0], red);
    DirectX_FindClosestSNORM(&blocks[1], green);
}
