// name: Sizing::AdjustRectByOffset  // src: GUESS (confidence: medium) (applies self+0x10 offset to rect edges per flag masks, then range-checks and calls fixup helpers)
// sub_1415f9d60: adjusts float rect bounds by an int offset at this+0x10 and, unless a3 is set, calls two helpers when the bounds are out of range.
#include "types/Struct_1415f9d60.h"
extern "C" float sub_1415fa350(void*);
extern "C" long long sub_1415fa3e0(Struct_1415f9d60* p);

extern "C" long long sub_1415f9d60(Struct_1415f9d60* self /* src: GUESS (high) */, float* rect /* src: GUESS (medium) */, bool skipCheck /* src: GUESS (medium) */) {
    unsigned int flags = self->unk08;  // src: GUESS (medium)
    float left = rect[0];  // src: GUESS (medium)
    float top = rect[1];  // src: GUESS (medium)
    float bottom = rect[3];  // src: GUESS (medium)
    float right = rect[2];  // src: GUESS (medium)
    // offset at +0x10 is applied to the edges selected by the flag masks
    if ((flags & 5) != 0)
        top = (float)self->unk10 + top;
    if ((flags & 9) != 0)
        bottom = bottom - (float)self->unk10;
    if ((flags & 3) != 0)
        left = (float)self->unk10 + left;
    if ((flags & 0x11) != 0)
        right = right - (float)self->unk10;
    // out-of-range bounds trigger the fixup helpers unless the caller opted out
    if (!skipCheck && (right < left || bottom < top)) {
        sub_1415fa350(self);
        return sub_1415fa3e0(self);
    }
    return flags;  // src: GUESS (low)
}
