// name: BSUtilityShader::NormalizeTechniqueFlags  // src: GUESS (confidence: medium) (only caller is BSUtilityShader::SetupTechnique; masks and remaps technique modifier bits, returns fi)
// Normalizes and filters input modifier flags against DAT_1420d6840.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int DAT_1420d6840;

extern "C" unsigned int sub_14158ea10(unsigned int modifierFlags /* src: GUESS (medium) */) {
    if ((modifierFlags & 0x14000) != 0x14000 &&
        ((modifierFlags & 0x20004000) == 0x4000 || (modifierFlags & 0x1E02000) == 0x2000) &&
        (modifierFlags & 0x80) == 0 &&
        (modifierFlags & 0x14000) != 0x10000) {
        return 0x2000;
    }

    unsigned int flags = modifierFlags & 0xFFFFFB83;  // src: GUESS (medium)
    if (((flags & 0x1E00000) != 0) & ((flags & 0x2000) != 0)) {
        int mode = g_BSUtilityShader_int;  // src: GUESS (medium)
        flags = (flags & 0x1E00100) | 0x2002;
        if (mode == 1)
            return flags | 0x20000;
        if (mode == 2)
            return flags | 0x40000;
        if (mode == 3)
            return flags | 0x80000;
        if (mode == 4)
            return flags | 0x100000;
    }
    return flags;  // src: GUESS (low)
}
