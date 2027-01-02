// GFxTextHighlighter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextHighlighter.h
#include "types/GFxTextHighlighter.h"
#include <stdint.h>
// sub_140e76fb0  name: GFxTextHighlighter::fk03_GetClampedCount  // src: GUESS (confidence: low) (Returns clamped non-negative count from +0x1D or +0x28, selected by bit 31 of +0x0; class unknown)
// locals: src: GUESS (confidence: high) (named from their use)
// Returns clamped positive count from +0x1D (if bit 31 of +0x0 is set) or +0x28.
int GFxTextHighlighter::fk03_GetClampedCount() {
    SKD_FN(140e76fb0);
    const GFxTextHighlighter* self = this;
    if ((uint8_t)(*(const uint32_t*)self >> 31)) {
        int8_t v = self->shortCount;
        return v > 0 ? v : 0;
    }
    int16_t v = (*(unsigned short*)&self->CorrectionLen);
    if (v > 0)
        return v;
    return 0;
}
