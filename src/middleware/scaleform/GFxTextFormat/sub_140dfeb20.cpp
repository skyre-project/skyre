// name: GFxTextFormat::GetImageDesc  // src: SCALEFORM_SDK (called from a matched function 0.706; declared GFxTextHTMLImageTagDesc * GFxTextFormat::GetImageDesc(void)const)
#include "types/GFxTextFormatRecord.h"

extern "C" void sub_140d4fb80(int* self);

// GetLoadedMovie: if (flags16 + 0x42) >> 11 & 1, inc-ref *(self+0x30) if non-null, release it via sub_140d4fb80, return it; else null.
extern "C" int* sub_140dfeb20(GFxTextFormatRecord* self /* src: GUESS (medium) */) {
    union {
        int* p;
        unsigned lo;
    } released;  // src: GUESS (medium) // always zero here, so the release path is a no-op
    int* held;  // src: GUESS (medium) // object at +0x30 with an extra reference
    int* result;  // src: GUESS (medium) // value returned to the caller
    unsigned char flags;  // src: GUESS (low) // 1 = return path taken, 2 = cleanup pending
    unsigned long long releasedValue;  // src: GUESS (low)
    unsigned short flags16;  // src: GUESS (medium) // word at +0x42
    unsigned char bit;  // src: GUESS (high) // bit 11 of flags16
    releasedValue = 0;
    released.lo = 0;
    flags16 = self->unk42;
    bit = flags16 >> 11;
    if (bit & 1) {
        held = (int*)self->unk30;
        if (held) {
            ++*held;
            held = (int*)self->unk30;
        }
        releasedValue = (unsigned long long)released.p;
        result = held;
        flags = 1;
    } else {
        held = released.p;
        result = 0;
        flags = 2;
    }
    if (flags & 2) {
        flags &= ~2u;
        if (releasedValue)
            sub_140d4fb80((int*)releasedValue);
    }
    if ((flags & 1) && held)
        sub_140d4fb80(held);
    return result;
}
