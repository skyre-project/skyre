// name: ComputeScaledSineOscillation  // src: GUESS (confidence: low) (scales a global float by an input, multiplies by fields at +0x70 and +0x6c, and wraps a float math c)
#include "global_names.h"  // global names

namespace {
// Struct_14026cf70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026cf70_self {
    unsigned char _pad_0[0x6C];
    float unk6C;                        // 6C
    float unk70;                        // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14026cf70_self) == 0x78, "Struct_14026cf70_self layout");
}
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" char DAT_1417ed6a0[];
extern "C" float sub_14026cf70(Struct_14026cf70_self* self /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    // scale is applied to a global float, then to the field at +0x70 before the wrapped math call
    float scaled /* src: GUESS (low) */ = scale * *(float*)kFloat_6p283185;
    scaled = scaled * self->unk70;
    return crt_sinf(scaled) * self->unk6C;
}
