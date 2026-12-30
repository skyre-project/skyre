// name: GetEasedTimedProgress  // src: GUESS (confidence: low) (latched flag at +0x1c, start/duration timing from +0x14/+0x18, cosine-eased clamped result; class un)
// sub_14076ad60: latched cosine-eased progress in [0,1] from struct fields at +0x14/+0x18, flag at +0x1c.
#include "global_names.h"  // global names

namespace {
// Struct_14076ad60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076ad60_self {
    unsigned char _pad_0[0x14];
    float duration;                        // 14  src: GUESS (medium)
    float startTime;                        // 18  src: GUESS (medium)
    char isFinished;                         // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_14076ad60_self) == 0x20, "Struct_14076ad60_self layout");
}
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" int DAT_143275610;

extern "C" float sub_14076ad60(Struct_14076ad60_self* self /* src: GUESS (medium) */) {
    if (self->isFinished)
        return 1.0f;
    float progress = 1.0f;  // src: GUESS (medium) (linear ramp value before easing)
    float end = self->startTime + self->duration;  // src: GUESS (medium) (start + duration)
    float now = (float)appTimer;  // src: GUESS (medium) (current time from global)
    if (now < end)
        progress = (now - self->startTime) / (end - self->startTime);
    self->isFinished = (unsigned char)(now > end);  // latch once the end time has passed
    float eased = crt_cosf(1.5707964f - progress * 1.5707964f);  // src: GUESS (medium) (cosine ease via sine helper)
    float clamped = eased > 0.0f ? eased : 0.0f;  // src: GUESS (medium) (clamp low)
    return clamped < 1.0f ? clamped : 1.0f;
}
