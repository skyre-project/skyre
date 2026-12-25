// OldEffectShaderFlags: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OldEffectShaderFlags.h
#include "types/OldEffectShaderFlags.h"
#include <stdint.h>

// sub_14026d190  name: OldEffectShaderFlags::MapShaderFlag  // src: LE_MAP (?MapShaderFlag@OldEffectShaderFlags@@YA?AW4Flags@TESEffectShader@@W4EffectShaderFlags@1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_14026d190: validates/normalizes power-of-two flag in [1..0x80], defaulting to 1.
// static
uint32_t OldEffectShaderFlags::MapShaderFlag(int flag /* src: GUESS (medium) */) {
    SKD_FN(14026d190);
    // Only single-bit values 1..0x80 pass through; anything else falls back to 1.
    switch (flag) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 4:
        return 4;
    case 8:
        return 8;
    case 0x10:
        return 0x10;
    case 0x20:
        return 0x20;
    case 0x40:
        return 0x40;
    case 0x80:
        return 0x80;
    default:
        return 1;
    }
}
