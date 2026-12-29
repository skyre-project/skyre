// name: TESForm::SetFireOff  // src: GUESS (confidence: high) (sets or clears form flag 0x80, light off; used for off by default lights, dropped torches and lights under water)
// sub_1401e6230: sets or clears bit 7 of the dword at [rcx+0x10]
#include "types/TESObjectREFR.h"
#include <stdint.h>

extern "C" void sub_1401e6230(TESObjectREFR* self, bool isDynamic /* src: GUESS (medium) */) {
    uint32_t* p = &self->formFlags;
    if (isDynamic)
        *p |= 0x80u;
    else
        *p &= ~0x80u;
}
