// name: I_detailsPage::StepToPrevIndex  // src: GUESS (confidence: medium) (decrements index at +0xC8 clamped to 0, then starts interpolation toward new target; called from Mov)
// sub_1415ea900: decrements step index at +0xC8 (clamped to 0) and updates interpolation fields
#include "types/DescriptionBox.h"
#include <stdint.h>

namespace {
// Struct_1415ea900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ea900_self {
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
    unsigned char unkEC;  // EC
    unsigned char _pad_ED[0x3];
};
static_assert(sizeof(Struct_1415ea900_self) == 0xF0, "Struct_1415ea900_self layout");
}

extern "C" void sub_1415ea900(DescriptionBox* self) {
    int cur = self->scrollIndex;
    int next = 0;
    if (cur - 1 >= 0)
        next = cur - 1;
    if (next != cur) {
        float dur = 0.35f;
        self->canScrollDown = 1;
        self->scrollIndex = next;
        float start = self->scrollOffset;
        float target = (float)next * ((*(float*)&self->scrollStep));
        float val;
        if (start == target) {
            dur = 0.0f;
            val = target;
        } else {
            val = start;
        }
        self->scrollOffset = val;
        self->scrollFrom = start;
        *(float*)&self->scrollTo = target;
        *(float*)&self->scrollDuration = dur;
        self->scrollCurve = 1;
        *(uint64_t*)&self->scrollElapsed = 0;
    }
}
