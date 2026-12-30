// BSBezierCurve: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBezierCurve.h
#include "types/BSBezierCurve.h"
#include <stdint.h>
namespace {
// Struct_141574900_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141574900_data_el {
    unsigned char _pad_0[0xC];
    float length;  // 0C  src: GUESS (medium)
};
}
namespace {
// Struct_141574900_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141574900_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long samples;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141574900_a1) == 0x30, "Struct_141574900_a1 layout");
}

// sub_141574900  name: BSBezierCurve::QApproximateLength  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSBezierCurve::QApproximateLength: gives the fourth value of the curve's last sample, the length so far, 0 without samples; the flight's path follower compares its way with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141574900: returns float at +0xC of the last 16-byte entry in array at this+0x18, or 0.0f if empty.
float BSBezierCurve::QApproximateLength() {
    SKD_FN(141574900);
    const Struct_141574900_a1* curve = (const Struct_141574900_a1*)this;
    uint32_t count = curve->count;
    if (count) {
        const char* data = (const char* const)curve->samples;
        return ((Struct_141574900_data_el*)data)[(count - 1)].length;
    }
    return 0.0f;
}
