// name: TESObjectCELL::SetPersistentCell  // src: GUESS (confidence: high) (sets form flag 0x400 on the new cell that TESWorldSpace::CreatePersistentCell makes)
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
