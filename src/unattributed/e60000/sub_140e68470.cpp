// name: ComputeQuantizationScale  // src: GUESS (confidence: medium) (computes 32766/max2000,2*extent+70+max|component|, stores scale and reciprocal at +0x10/+0x14)
// sub_140e68470: stores a scale (32766 / (max(2000, 2*a3 + 70) + max|a2[i]|)) at +0x10 and its reciprocal at +0x14;
// scale 1.0 when the largest |component| is below 0.01
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e68470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68470_self {
    unsigned char _pad_0[0x10];
    float scale;                        // 10  src: GUESS (low)
    float inv;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140e68470_self) == 0x18, "Struct_140e68470_self layout");
}

extern "C" char DAT_1417ed6c0[];  // abs mask
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5bdd0[];  // 0.01f
extern "C" char DAT_141b5c04c[];  // 2000.0f
extern "C" char DAT_141a3fbc0[];  // 32766.0f
extern "C" char DAT_141b5beb4[];  // 50.0f
extern "C" char DAT_141b5be8c[];  // 20.0f

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e68470(Struct_140e68470_self* self /* src: GUESS (medium) */, float* components /* src: GUESS (medium) */, float extent /* src: GUESS (low) */) {
    __m128 mask = _mm_set_ss(*(const float*)kMask_AllA);  // src: GUESS (high) abs mask
    __m128 absFirst = _mm_and_ps(_mm_set_ss(components[0]), mask);  // src: GUESS (high) |c0|
    __m128 absThird = _mm_and_ps(_mm_set_ss(components[2]), mask);  // src: GUESS (high) |c2|
    __m128 absSecond = _mm_and_ps(_mm_set_ss(components[1]), mask);  // src: GUESS (high) |c1|
    __m128 absFourth = _mm_and_ps(_mm_set_ss(components[3]), mask);  // src: GUESS (high) |c3|
    __m128 maxAbs = _mm_max_ss(_mm_max_ss(absFirst, absThird), _mm_max_ss(absSecond, absFourth));  // src: GUESS (high) largest |component|
    float one = *(const float*)kFloat_1_copy10;  // src: GUESS (high) constant 1.0f
    float scale, inv;  // src: GUESS (medium) scale and its reciprocal
    if (*(const float*)kFloat_0p01_copy3 > _mm_cvtss_f32(maxAbs)) {
        scale = one;
        inv = one / scale;
    } else {
        float t = extent + extent + *(const float*)kFloat_50 + *(const float*)kFloat_20;  // src: GUESS (low) 2*extent + 70
        float m = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(*(const float*)kFloat_2000), _mm_set_ss(t)));  // src: GUESS (medium) max(2000, t)
        scale = *(const float*)kFloat_32766 / (m + _mm_cvtss_f32(maxAbs));
        inv = one / scale;
    }
    self->scale = scale;
    self->inv = inv;
}
