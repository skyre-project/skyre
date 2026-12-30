// name: ScaledFloatField_UpdateFromFactor  // src: GUESS (confidence: low) (reads float at +0x164, scales by factor, stores result times scale at +0x15c; owner class unknown)
#include <intrin.h>

namespace {
// Struct_1404402e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404402e0_self {
    unsigned char _pad_0[0x15C];
    float windNoise;  // 15C  src: GUESS (low)
    unsigned char _pad_160[0x4];
    float frequency;  // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_1404402e0_self) == 0x168, "Struct_1404402e0_self layout");
}
extern "C" __m128 GetWindNoise(float, int);  // 14043fdb0
// Multiplies the float at +0x164 by factor, runs it through sub_14043fdb0(x,3), stores result*scale at +0x15c.
extern "C" void sub_1404402e0(Struct_1404402e0_self* self /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, float factor /* src: GUESS (medium) */) {
    float value = factor * self->frequency;  // src: GUESS (medium)
    __m128 packed = GetWindNoise(value, 3);  // src: GUESS (low)
    self->windNoise = _mm_cvtss_f32(packed) * scale;
}
