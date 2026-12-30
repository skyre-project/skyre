// name: MenuScrollBar::ClampViewRange  // src: GUESS (confidence: low) (clamps float pair at +0x20/+0x28 into a band by offsetting both by the overshoot; returns a count-li)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141610c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141610c10_self {
    unsigned char _pad_0[0x20];
    float baseValue;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    float rightEdge;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141610c10_self) == 0x30, "Struct_141610c10_self layout");
}

extern "C" long long UI_textField_CursorX(void* p);  // 141610fb0
extern "C" char DAT_141b5c05c[];
extern "C" char DAT_141b5c01c[];

// Clamps the float pair at +0x20/+0x28 into the [1325, 2515] band using the value from sub_141610fb0.
extern "C" long long sub_141610c10(Struct_141610c10_self* self /* src: GUESS (medium) */) {
    float baseValue = self->baseValue;  // src: GUESS (low)
    s64 rawValue = UI_textField_CursorX(self);  // src: GUESS (low)
    float sum = _mm_cvtss_f32(_mm_add_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(rawValue)), _mm_set_ss(baseValue)));  // src: GUESS (medium)
    if (sum > *(float*)kFloat_2515) {
        float delta = *(float*)kFloat_2515 - sum;  // src: GUESS (medium)
        float newLo = delta + self->baseValue;  // src: GUESS (medium)
        float newHi = delta + self->rightEdge;  // src: GUESS (medium)
        self->baseValue = newLo;
        self->rightEdge = newHi;
    }
    if (sum < *(float*)kFloat_1325) {
        float delta = *(float*)kFloat_1325 - sum;  // src: GUESS (medium)
        float newLo = delta + self->baseValue;  // src: GUESS (medium)
        float newHi = delta + self->rightEdge;  // src: GUESS (medium)
        self->baseValue = newLo;
        self->rightEdge = newHi;
    }
    return rawValue;  // src: GUESS (low)
}
