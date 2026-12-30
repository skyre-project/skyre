// name: DynamicResolution::Update  // src: GUESS (confidence: medium) (adjusts scale fields by a step with quarter-dimension quantization, gated by a frame counter and pau)
// sub_14101e130: dynamic resolution scale update and quarter-resolution quantization
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14101e130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101e130_self {
    unsigned char _pad_0[0x24];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xE8];
    float unk114;                       // 114
    float unk118;                       // 118
    float unk11C;                       // 11C
    float unk120;                       // 120
    unsigned int count;                // 124  src: GUESS (low)
    unsigned int unk128;                // 128
    bool unk12C;                        // 12C
    bool unk12D;                        // 12D
    bool paused;                        // 12E  src: GUESS (low)
    unsigned char _pad_12F[0x1];
};
static_assert(sizeof(Struct_14101e130_self) == 0x130, "Struct_14101e130_self layout");
}

extern "C" float DAT_1420d0438;
extern "C" float DAT_1420d0450;
extern "C" float DAT_1420d0468;
extern "C" float DAT_1420d0480;
extern "C" unsigned int DAT_1420d0498;
extern "C" bool DAT_1420d04e0;

namespace {
__forceinline float QuantizeScale(float val /* src: GUESS (medium) */, unsigned int dim /* src: GUESS (medium) */) {
    float quarter = (float)(dim >> 2);  // src: GUESS (medium)
    float clamped = (val > 0.1f) ? val : 0.1f;  // src: GUESS (medium)
    clamped = (clamped < 1.0f) ? clamped : 1.0f;
    return (float)(unsigned int)(clamped * quarter) / quarter;
}
}

extern "C" void sub_14101e130(Struct_14101e130_self* self) {
    if (self->unk128 != 0)
        return;

    bool paused = self->paused;  // src: GUESS (medium)
    float scaleX = self->unk114;  // src: GUESS (medium)
    float scaleY = self->unk118;  // src: GUESS (medium)
    self->unk11C = scaleX;
    self->unk120 = scaleY;

    if (paused)
        return;

    float baseY = bSynchronizeDynamicWidthAndHeight_Display ? scaleX : scaleY;  // src: GUESS (low)

    if (self->unk12C && (scaleY < 1.0f || scaleX < 1.0f)) {
        unsigned int count = self->count;  // src: GUESS (high)
        if (count >= uiResolutionChangeInterval_Display) {
            self->unk118 = QuantizeScale(baseY + fRatioIncreasePerSeconds_Display, self->unk28);
            self->unk114 = QuantizeScale(scaleX + fRatioIncreasePerSeconds_Display, self->unk24);
            self->count = 0;
        } else {
            self->count = count + 1;
        }
    } else if (self->unk12D && (scaleY > fLowestDynamicHeightRatio_Display || scaleX > fLowestDynamicWidthRatio_Display)) {
        float nextY = baseY - fRatioDecreasePerSeconds_Display;  // src: GUESS (medium)
        if (nextY <= fLowestDynamicHeightRatio_Display)
            nextY = fLowestDynamicHeightRatio_Display;
        self->unk118 = QuantizeScale(nextY, self->unk28);

        float nextX = scaleX - fRatioDecreasePerSeconds_Display;  // src: GUESS (medium)
        if (nextX <= fLowestDynamicWidthRatio_Display)
            nextX = fLowestDynamicWidthRatio_Display;
        self->unk114 = QuantizeScale(nextX, self->unk24);
        self->count = 0;
    }
}
