// name: TESObjectCELL::SetPersistentFlag  // src: GUESS (confidence: low) (toggles bit 0x400 at +0x10; its caller is GetOrCreatePersistentCell, so self is probably a cell)
// Sets or clears bit 10 (0x400) of the 32-bit flags at +0x10.
#include "types/TESObjectCELL.h"
#include <stdint.h>

extern "C" void sub_1402bb150(TESObjectCELL* self, bool enable) {
    uint32_t* flags = &self->formFlags;
    if (enable)
        *flags |= 0x400u;
    else
        *flags &= ~0x400u;
}
