// name: MissingContent::GetMaxScrollOffset  // src: GUESS (confidence: medium) (height of both texts minus the visible height plus margin, 0 when they fit; the scroll step is limited by it)
// sub_1416217b0: two-pass float accumulator over child objects at +0x78/+0x70 with threshold test
#include "types/MissingContent.h"
#include "types/UI_Text.h"
#include "global_names.h"  // global names

struct TC;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void* DAT_14369ade0;

namespace {
__forceinline float Probe(char* o /* src: GUESS (low) */, float* b /* src: GUESS (low) */) {
    float d = *(float*)(o + 0x14) - *(float*)(o + 0xc);  // src: GUESS (low)
    if (*(o + 0xe0)) {
        char* s = o + 0x78;  // src: GUESS (low)
        if (*(unsigned long long*)(o + 0x90) >= 0x10)
            s = *(char**)s;
        MeasureTextExtent(g_pGFxDrawTextManager, b, s, d, o + 0x98);
        return b[1];
    } else {
        char* s = o + 0x58;  // src: GUESS (low)
        if (*(unsigned long long*)(o + 0x70) >= 0x10)
            s = *(char**)s;
        MeasureTextExtent(g_pGFxDrawTextManager, b + 2, s, d, o + 0x98);
        return b[3];
    }
}
}

extern "C" float sub_1416217b0(MissingContent* self /* src: GUESS (high) */) {
    float buf[8];  // src: GUESS (medium)
    UI_Text* child78 = self->listText;  // src: GUESS (medium)
    float scoreA = Probe((char*)child78, buf);  // src: GUESS (medium)
    UI_Text* child70 = self->headerText;  // src: GUESS (medium)
    float scoreB = Probe((char*)child70, buf + 4);  // src: GUESS (medium)
    // threshold against the span stored at +0xf0/+0xe8
    if (scoreB + scoreA < self->contentBottom - self->contentTop)
        return 0.0f;
    UI_Text* child78b = self->listText;  // src: GUESS (medium)
    float scoreC = Probe((char*)child78b, buf);  // src: GUESS (medium)
    UI_Text* child70b = self->headerText;  // src: GUESS (medium)
    float scoreD = Probe((char*)child70b, buf + 4);  // src: GUESS (medium)
    return (scoreD + scoreC - (self->contentBottom - self->contentTop)) + 250.0f;
}
