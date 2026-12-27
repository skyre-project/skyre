// Scaleform__Render__Text__LineBuffer__GlyphEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__LineBuffer__GlyphEntry.h
#include "types/Scaleform__Render__Text__LineBuffer__GlyphEntry.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
struct PackedFloatField {
    uint32_t pad0;
    uint16_t value : 12;
    uint16_t pad4 : 4;
    uint16_t flags;
};
}

// sub_140e4fd20  name: Scaleform::Render::Text::LineBuffer::GlyphEntry::SetFontSize  // src: FO4_PDB (?SetFontSize@GlyphEntry@LineBuffer@Text@Render@Scaleform@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 5.6)
// sub_140e4fd20: pack float into 12-bit value + scale flag bitfield
void Scaleform__Render__Text__LineBuffer__GlyphEntry::SetFontSize(float val) {
    SKD_FN(140e4fd20);
    uint32_t scaled;
    if (val < 256.0f && (scaled = (uint32_t)(val * 16.0f), (scaled & 0xF) != 0)) {
        ((PackedFloatField*)this)->flags |= 0x10;
        ((PackedFloatField*)this)->value = scaled;
    } else {
        ((PackedFloatField*)this)->flags &= ~0x10;
        ((PackedFloatField*)this)->value = (uint32_t)val;
    }
}
