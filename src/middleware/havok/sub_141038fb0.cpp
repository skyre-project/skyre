// name: DirectX::D3DXEncodeBC5U  // src: GUESS (confidence: high) (DirectXTex: the encoder that DXGI_FORMAT_BC5_UNORM selects in sub_141028500)
// Encodes 4 x 4 texels as a BC5 block: one BC4 block for red and one for green.
#include <intrin.h>
extern "C" void ComputeBC4AlphaEndpoints(const float* values, unsigned char* endPoint0, unsigned char* endPoint1);  // 14103a7d0: FindEndPointsBC4U
extern "C" void DirectX_FindClosestUNORM(unsigned long long* block, const float* values);  // 14103a170: FindClosestUNORM: the indices

extern "C" void sub_141038fb0(unsigned long long* blocks, const __m128* texels) {
    constexpr int kTexels = 16;
    float red[kTexels], green[kTexels];
    blocks[0] = 0;
    blocks[1] = 0;
    for (int i = 0; i < kTexels; ++i) {
        _mm_store_ss(&red[i], texels[i]);
        _mm_store_ss(&green[i], _mm_shuffle_ps(texels[i], texels[i], _MM_SHUFFLE(1, 1, 1, 1)));
    }
    auto* endPoints = (unsigned char*)blocks;
    ComputeBC4AlphaEndpoints(red, &endPoints[0], &endPoints[1]);
    ComputeBC4AlphaEndpoints(green, &endPoints[8], &endPoints[9]);
    DirectX_FindClosestUNORM(&blocks[0], red);
    DirectX_FindClosestUNORM(&blocks[1], green);
}
