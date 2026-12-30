// name: fk04_UpdateThresholdFlags  // src: GUESS (confidence: low) (compares float against two thresholds, halved when self+0x67 is set, writes flags at +0x12c/+0x12d)
// Updates threshold flags at +0x12c/+0x12d based on a float value and a half-scale flag at +0x67.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14101e300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101e300_self {
    unsigned char _pad_0[0x67];
    unsigned char half;  // 67  src: GUESS (low)
    unsigned char _pad_68[0xC4];
    unsigned char unk12C;               // 12C
    unsigned char shouldDecrease;               // 12D  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101e300_self) == 0x12E, "Struct_14101e300_self layout");
}

extern "C" float DAT_1420d04c8;
extern "C" float DAT_1420d04b0;

extern "C" void sub_14101e300(Struct_14101e300_self* self, float val) {
    uint8_t half = self->half;
    float low = fIncreaseDRMilliseconds_Display;
    if (half)
        low *= 0.5f;
    if (val < low) {
        *(uint16_t*)((uint8_t*)self + 0x12c) = 1;
        return;
    }
    float high = fDecreaseDRMilliseconds_Display;
    if (half)
        high *= 0.5f;
    self->unk12C = 0;
    self->shouldDecrease = val > high;
}
