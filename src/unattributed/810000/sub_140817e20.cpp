// name: GetRemainingCapacity  // src: GUESS (confidence: low) (subtracts a clamped helper value scaled by 1/360000 from a stored remaining-value field)
// sub_140817e20: returns (a1[+0x1c] - (K - a1[+0x18])) - min(sub_1402a0ef0(a2,a1), 16777216.0) * 2.7777778e-6
#include "global_names.h"  // global names

// Opaque_140817e20_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140817e20_other;

namespace {
// Struct_140817e20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140817e20_self {
    unsigned char _pad_0[0x18];
    float startTime;                        // 18  src: GUESS (medium)
    float duration;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140817e20_self) == 0x20, "Struct_140817e20_self layout");
}
extern "C" char DAT_14324430c[];
extern "C" char DAT_141946940[];
extern "C" char DAT_141946938[];
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* self, const void* pos2);  // 1402a0ef0

extern "C" float sub_140817e20(Struct_140817e20_self* self /* src: GUESS (medium) */, Opaque_140817e20_other* other /* src: GUESS (low) */) {
    float baseK = *(float*)AITimer_fTimer;  // src: GUESS (medium) global constant K
    float remaining = self->duration - (baseK - self->startTime);  // src: GUESS (medium) remaining value
    float rawValue = BGSWorldLocation_GetDistanceSquared(other, self);  // src: GUESS (medium) raw value from helper
    float upperClamp = *(float*)kFloat_1p677722e7;  // src: GUESS (medium) upper clamp
    if (rawValue >= upperClamp) rawValue = upperClamp;
    return remaining - rawValue * *(float*)kFloat_2p777778em6;  // scale factor applied to clamped value
}
