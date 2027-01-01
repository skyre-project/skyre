// GFxFontDataCompactedGfx: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxFontDataCompactedGfx.h
#include "types/GFxFontDataCompactedGfx.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
// sub_140e1afe0  name: GFxFontDataCompactedGfx::GetKerningAdjustment  // src: SCALEFORM_SDK (slot 9 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1afe0: binary search 6-byte kerning table for pair (leftChar, rightChar) and scale by 1024.0f / *(uint32_t*)(this + 0x84)
float GFxFontDataCompactedGfx::GetKerningAdjustment(unsigned int leftChar /* src: GUESS (medium) */, unsigned int rightChar /* src: GUESS (medium) */) {
    SKD_FN(140e1afe0);
    GFxFontDataCompactedGfx* font = this;
    GFxFontDataCompactedGfx* self = font;
    int hi = self->kerningCount - 1;
    int lo = 0;
    float val;

    if (hi >= 0) {
        const uint8_t* base = *(const uint8_t**)self->byteSource;
        unsigned int tableOff = self->tableOff;
        for (;;) {
            int mid = (lo + hi) / 2;
            unsigned int off = tableOff + 6 * mid;
            unsigned int pairLeft = base[off] | ((unsigned int)base[off + 1] << 8);
            unsigned int off2 = off + 2;
            unsigned int pairRight = base[off2] | ((unsigned int)base[off2 + 1] << 8);
            if (pairLeft == leftChar && pairRight == rightChar) {
                unsigned int off4 = off + 4;
                int16_t raw = base[off4] | ((uint16_t)base[off4 + 1] << 8);
                val = (float)(int)raw;
                return (val * 1024.0f) / (float)self->unk84;
            }
            bool greater = (pairLeft == leftChar) ? (pairRight > rightChar) : (pairLeft > leftChar);
            if (greater)
                hi = mid - 1;
            else
                lo = mid + 1;
            if (lo > hi)
                break;
        }
    }
    val = 0.0f;
    return (val * 1024.0f) / (float)self->unk84;
}
