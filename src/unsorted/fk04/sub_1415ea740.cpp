// name: DescriptionBox::ScrollUp  // src: GUESS (confidence: medium) (decrements the scroll step, not below zero, and starts a 0.35 second scroll to it)
// sub_1415ea740: decrements step index at +0xC8 (clamped >= 0) and updates interpolation state (+0xA8..+0xEC)
#include "types/DescriptionBox.h"
#include <stdint.h>

namespace {
// Struct_1415ea740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ea740_self {
    unsigned char _pad_0[0xA8];
    float unkA8;                        // A8
    float unkAC;                        // AC
    float unkB0;                        // B0
    int unkB4;                          // B4
    float unkB8;                        // B8
    unsigned char _pad_BC[0x8];
    float unkC4;                        // C4
    int unkC8;                          // C8
    unsigned char _pad_CC[0x20];
    char unkEC;  // EC
    unsigned char _pad_ED[0x3];
};
static_assert(sizeof(Struct_1415ea740_self) == 0xF0, "Struct_1415ea740_self layout");
}

extern "C" void sub_1415ea740(DescriptionBox* self) {
    int cur = self->scrollIndex;
    int next = (cur - 1 >= 0) ? (cur - 1) : 0;
    if (next != cur) {
        self->canScrollDown = 1;
        self->scrollIndex = next;
        float start = self->scrollOffset;
        float target = (float)next * ((*(float*)&self->scrollStep));
        float dur = 0.35f;
        float curVal;
        if (start == target) {
            dur = 0.0f;
            curVal = target;
        } else {
            curVal = start;
        }
        self->scrollOffset = curVal;
        self->scrollFrom = start;
        *(float*)&self->scrollTo = target;
        *(float*)&self->scrollDuration = dur;
        self->scrollCurve = 1;
        *(uint64_t*)&self->scrollElapsed = 0;
    }
}
