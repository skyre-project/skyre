// GFxFontDataCompactedGfx: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxFontDataCompactedGfx.h
#include "types/GFxFontDataCompactedGfx.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e1afe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1afe0_self {
    unsigned char _pad_0[0x50];
    void* fontData;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    int kerningCount;                          // 60  src: GUESS (medium)
    unsigned int tableOff;                 // 64  src: GUESS (low)
    unsigned char _pad_68[0x1C];
    unsigned int nominalSize;  // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140e1afe0_self) == 0x88, "Struct_140e1afe0_self layout");
}

// sub_140e1afe0  name: GFxFontDataCompactedGfx::GetKerningAdjustment  // src: SCALEFORM_SDK (slot 9 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e1afe0: binary search 6-byte kerning table for pair (leftChar, rightChar) and scale by 1024.0f / *(uint32_t*)(this + 0x84)
float GFxFontDataCompactedGfx::GetKerningAdjustment(unsigned int leftChar /* src: GUESS (medium) */, unsigned int rightChar /* src: GUESS (medium) */) {
    SKD_FN(140e1afe0);
    Struct_140e1afe0_self* font = (Struct_140e1afe0_self*)this;
    Struct_140e1afe0_self* self = font;
    int hi = self->kerningCount - 1;
    int lo = 0;
    float val;

    if (hi >= 0) {
        const uint8_t* base = *(const uint8_t**)self->fontData;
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
                return (val * 1024.0f) / (float)self->nominalSize;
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
    return (val * 1024.0f) / (float)self->nominalSize;
}
