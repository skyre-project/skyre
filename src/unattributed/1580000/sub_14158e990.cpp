// name: BSUtilityShader_NormalizeTechniqueFlags  // src: GUESS (confidence: low) (pure bitmask normalizer on a flags word, global config byte gates a field rewrite, sole caller is BS)
// sub_14158e990: normalizes bitfield flags based on global configuration byte DAT_1420d6811.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint8_t DAT_1420d6811;

extern "C" uint32_t sub_14158e990(uint32_t flags) {
    flags &= 0xF7E5FF9Fu;
    if (g_BSGraphics_State_UpdateCameraData_flag != 0) {
        // When the config flag is set, keep only the 0x1E00000 field if bit 0x2000 is also set.
        uint32_t fieldBits = flags & 0x1E00000u;  // src: GUESS (medium)
        if ((fieldBits != 0) & ((flags & 0x2000u) != 0)) {
            flags = fieldBits | 0x2002u;
        }
    }
    uint32_t typeBits = flags & 0x14000u;  // src: GUESS (low)
    if (typeBits != 0x14000u) {
        // Clear the 0xDFFFE1E4 group only for the listed flag combinations.
        if (((flags & 0x20004000u) == 0x4000u || (flags & 0x1E02000u) == 0x2000u) &&
            (flags & 0x80u) == 0 && typeBits != 0x10000u) {
            flags &= 0xDFFFE1E4u;
        }
    }
    return flags;
}
