// name: hkQsTransform::isOk  // src: HAVOK_SDK (declared in hkQsTransform.h; the ten used floats are finite)
// Checks if all 10 active floats in a 3x4 matrix (skipping indices 3 and 11) are finite.
#include <stdint.h>

namespace {
union FloatBits {
    float f;
    uint32_t u;
};
}  // namespace

extern "C" bool* sub_140aa8420(const float* mat, bool* out) {
    for (int64_t i = 0; i < 12; ++i) {
        if (i != 3 && i != 11) {
            volatile FloatBits fb;
            fb.f = mat[i];
            if ((fb.u & 0x7F800000u) == 0x7F800000u) {
                *out = false;
                return out;
            }
        }
    }
    *out = true;
    return out;
}
