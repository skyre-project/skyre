// name: TESObjectREFR::SetDynamicFlag  // src: GUESS (confidence: low) (sets or clears bit 0x80 at offset 0x10; callers are reference create, drop and position update)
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
