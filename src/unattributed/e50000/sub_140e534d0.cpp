// name: TESObjectREFR::UpdateStateFlags  // src: GUESS (confidence: low) (toggles bits 3 and 4 of u16 at +0x88 and zeroes the qword at +0x58; owner class unclear)
// sub_140e534d0: updates bit 3 (set only when bit 0 is clear and a2 is true) and optionally bit 4 of the u16 at +0x88; clears +0x58
#include "types/Struct_140d95db0.h"
#include <stdint.h>

extern "C" void sub_140e534d0(Struct_140d95db0* self /* src: GUESS (high) */, char enable /* src: GUESS (medium) */, char setBit4 /* src: GUESS (medium) */) {
    uint16_t flags = self->editorFlags;  // src: GUESS (medium)
    uint16_t newFlags;  // src: GUESS (medium)
    if (flags & 1) {
        // bit 0 set: bit 3 is cleared
        newFlags = flags & 0xFFF7;
    } else {
        newFlags = flags | 8;
        if (!enable)
            newFlags = self->editorFlags & 0xFFF7;
    }
    self->editorFlags = newFlags;
    self->unk58 = 0;
    if (setBit4)
        self->editorFlags |= 0x10;
}
