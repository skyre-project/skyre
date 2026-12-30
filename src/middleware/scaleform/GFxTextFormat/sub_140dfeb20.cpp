// name: GFxTextFormat::GetFontHandle  // src: GUESS (confidence: medium) (returns the field at +0x30 under present bit 11, the font handle; GetImageDesc is 140dfef80)
#include "types/GFxTextFormatRecord.h"

extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80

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
    flags16 = self->presentMask;
    bit = flags16 >> 11;
    if (bit & 1) {
        held = (int*)self->fontHandle;
        if (held) {
            ++*held;
            held = (int*)self->fontHandle;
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
            GFxFontHandle_Release((int*)releasedValue);
    }
    if ((flags & 1) && held)
        GFxFontHandle_Release(held);
    return result;
}
