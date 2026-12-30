// GFxTextHighlighter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextHighlighter.h
#include "types/GFxTextHighlighter.h"
#include <stdint.h>
namespace {
// Struct_140e76fb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e76fb0_a1 {
    unsigned char _pad_0[0x1D];
    signed char shortCount;  // 1D  src: GUESS (low)
    unsigned char _pad_1E[0xA];
    unsigned short count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e76fb0_a1) == 0x2A, "Struct_140e76fb0_a1 layout");
}

// sub_140e76fb0  name: GFxTextHighlighter::fk03_GetClampedCount  // src: GUESS (confidence: low) (Returns clamped non-negative count from +0x1D or +0x28, selected by bit 31 of +0x0; class unknown)
// locals: src: GUESS (confidence: high) (named from their use)
// Returns clamped positive count from +0x1D (if bit 31 of +0x0 is set) or +0x28.
int GFxTextHighlighter::fk03_GetClampedCount() {
    SKD_FN(140e76fb0);
    const Struct_140e76fb0_a1* self = (const Struct_140e76fb0_a1*)this;
    if ((uint8_t)(*(const uint32_t*)self >> 31)) {
        int8_t v = self->shortCount;
        return v > 0 ? v : 0;
    }
    int16_t v = self->count;
    if (v > 0)
        return v;
    return 0;
}
