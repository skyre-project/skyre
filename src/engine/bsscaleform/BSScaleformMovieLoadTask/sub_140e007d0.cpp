// name: GFxTextFormat::SetKerning  // src: GUESS (confidence: high) (sets or clears the kerning flag and its present bit; called for the kerning attribute of the font tag)
// sub_140e007d0: sets or clears bit 3 of byte at +0x40 and sets dirty bit 0x80 on word at +0x42
#include "types/GFxTextFormatRecord.h"
#include <stdint.h>

extern "C" void sub_140e007d0(GFxTextFormatRecord* self /* src: GUESS (medium) */, bool enable /* src: GUESS (high) */) {
    uint8_t flags = self->formatFlags;  // src: GUESS (medium)
    uint8_t newFlags = enable ? (flags | 0x08) : (flags & 0xF7);  // src: GUESS (medium)
    self->presentMask |= 0x80;  // mark dirty
    self->formatFlags = newFlags;
}
