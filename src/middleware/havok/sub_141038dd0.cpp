// name: DirectX::D3DXEncodeBC4U  // src: GUESS (confidence: medium) (takes the red channel of 16 pixels, finds the end points and writes the indices)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141038dd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141038dd0_a1 {
    unsigned char _pad_0[0x1];
    unsigned char secondEndpoint[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141038dd0_a1) == 0x8, "Struct_141038dd0_a1 layout");
}

extern "C" void ComputeBC4AlphaEndpoints(void* dst, void* out0, void* a1p1);  // 14103a7d0
extern "C" long long DirectX_FindClosestUNORM(void* block, void* v);  // 14103a170

extern "C" long long sub_141038dd0(Struct_141038dd0_a1* self /* src: GUESS (medium) */, void* colors /* src: GUESS (medium) */) {
    float v[16];
    *(long long*)self = 0;
    v[0] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 0));
    v[1] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 4));
    v[2] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 8));
    v[3] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 12));
    v[4] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 16));
    v[5] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 20));
    v[6] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 24));
    v[7] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 28));
    v[8] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 32));
    v[9] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 36));
    v[10] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 40));
    v[11] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 44));
    v[12] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 48));
    v[13] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 52));
    v[14] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 56));
    v[15] = _mm_cvtss_f32(_mm_loadu_ps((const float*)colors + 60));
    ComputeBC4AlphaEndpoints(v, self, &self->secondEndpoint);
    return DirectX_FindClosestUNORM(self, v);
}
