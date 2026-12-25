// name: GRenderer::Cxform::Transform  // src: GUESS (confidence: medium) (puts one RGBA colour through factors and added values, each channel kept in 0 to 255)
// sub_140d6ea60 -- Scaleform colour transform applied to one RGBA8 colour: for each channel c,
// out = (u8)trunc(clamp(in * mul + add, 0, 255)), with the cxform's (mul, add) float pairs in the order
// [0,1] -> byte 2, [2,3] -> byte 1, [4,5] -> byte 0, [6,7] -> byte 3. The clamp mirrors retail's
// `minss v, 255` then `maxss 0, v` (operand order decides the NaN result). Returns out.
#include <xmmintrin.h>

namespace {
// Struct_140d6ea60_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6ea60_out {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140d6ea60_out) == 0x8, "Struct_140d6ea60_out layout");
}

static __forceinline unsigned char channel(unsigned char in, float mul, float add) {
    __m128 v = _mm_set_ss((float)in * mul + add);
    v = _mm_min_ss(v, _mm_set_ss(255.0f));
    v = _mm_max_ss(_mm_setzero_ps(), v);
    return _mm_cvtt_ss2si(v);
}

extern "C" unsigned char* sub_140d6ea60(const float* cx, Struct_140d6ea60_out* out, const unsigned char* in) {
    out->unk02 = channel(in[2], cx[0], cx[1]);
    out->unk01 = channel(in[1], cx[2], cx[3]);
    out->unk00 = channel(in[0], cx[4], cx[5]);
    out->unk03 = channel(in[3], cx[6], cx[7]);
    return (unsigned char*)out;
}
