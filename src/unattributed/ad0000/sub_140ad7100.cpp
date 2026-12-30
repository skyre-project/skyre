// name: Quaternion_GetRotationAngle  // src: GUESS (confidence: medium) (returns 2*acos|w| from float at +0xC, with clamping for |w| >= 1)
// sub_140ad7100: with v = |float at a1+0xC|: |v| < 1 -> 2*acos(v); else 0 (v > 0) or 2*pi (v <= 0).
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad7100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad7100_self {
    unsigned char _pad_0[0xC];
    float w;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad7100_self) == 0x10, "Struct_140ad7100_self layout");
}
extern "C" float acosf_a98fa(float);  // 1415a98fa: acosf
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5be44;  // 2.0
extern "C" float DAT_141b5be64;  // pi

extern "C" float sub_140ad7100(Struct_140ad7100_self* self /* src: GUESS (low) */) {
    float absComponent = fabsf(self->w);  // src: GUESS (medium)
    float result;  // src: GUESS (medium)
    if (absComponent < kFloat_1_copy10) {
        result = acosf_a98fa(absComponent);
    } else {
        result = 0.0f;
        // Out-of-range: clamp to 0 for positive input, 2*pi otherwise.
        if (!(absComponent > 0.0f))
            return kFloat_3p141593 * kFloat_2_copy2;
    }
    return result * kFloat_2_copy2;
}
