// name: DirectX::D3DXEncodeBC4S  // src: GUESS (confidence: medium) (as D3DXEncodeBC4U for signed values; uses the signed index finder)
#include <intrin.h>

namespace {
// Struct_141038ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141038ec0_a1 {
    unsigned char _pad_0[0x1];
    unsigned char secondEndpoint[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141038ec0_a1) == 0x8, "Struct_141038ec0_a1 layout");
}

extern "C" void FindEndPointsBC4S(void* p, void* a, void* b);  // 14103a490
extern "C" long long DirectX_FindClosestSNORM(void* a, void* p);  // 141039e70

extern "C" long long sub_141038ec0(Struct_141038ec0_a1* self /* src: GUESS (medium) */, const float* src /* src: GUESS (medium) */) {
    *(unsigned long long*)self = 0;
    float v[18];
    _mm_store_ss(&v[0], _mm_loadu_ps(src + 0));
    _mm_store_ss(&v[1], _mm_loadu_ps(src + 4));
    _mm_store_ss(&v[2], _mm_loadu_ps(src + 8));
    _mm_store_ss(&v[3], _mm_loadu_ps(src + 12));
    _mm_store_ss(&v[4], _mm_loadu_ps(src + 16));
    _mm_store_ss(&v[5], _mm_loadu_ps(src + 20));
    _mm_store_ss(&v[6], _mm_loadu_ps(src + 24));
    _mm_store_ss(&v[7], _mm_loadu_ps(src + 28));
    _mm_store_ss(&v[8], _mm_loadu_ps(src + 32));
    _mm_store_ss(&v[9], _mm_loadu_ps(src + 36));
    _mm_store_ss(&v[10], _mm_loadu_ps(src + 40));
    _mm_store_ss(&v[11], _mm_loadu_ps(src + 44));
    _mm_store_ss(&v[12], _mm_loadu_ps(src + 48));
    _mm_store_ss(&v[13], _mm_loadu_ps(src + 52));
    _mm_store_ss(&v[14], _mm_loadu_ps(src + 56));
    _mm_store_ss(&v[15], _mm_loadu_ps(src + 60));
    FindEndPointsBC4S(v, self, &self->secondEndpoint);
    return DirectX_FindClosestSNORM(self, v);
}
