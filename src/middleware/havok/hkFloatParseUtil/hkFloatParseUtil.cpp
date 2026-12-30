// hkFloatParseUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkFloatParseUtil.h
#include "types/hkFloatParseUtil.h"
#include <stdint.h>

// sub_140cc1a60  name: hkFloatParseUtil::getFloatType  // src: FO4_PDB (hkFloatParseUtil::getFloatType, exact hash of the masked bytes, unique on both sides)
// Classifies a float by IEEE-754 bit pattern into a category code (0..5).
// static
uint32_t hkFloatParseUtil::getFloatType(float number /* src: GUESS (high) */) {
    SKD_FN(140cc1a60);
    uint32_t bits = *(uint32_t*)&number;
    if ((bits & 0x7F800000u) != 0x7F800000u)
        return 5;
    if (bits == 0x7F800000u)
        return 1;
    if (bits == 0xFF800000u)
        return 0;
    if (bits == 0xFFC00000u)
        return 4;
    return ((~(bits >> 31)) & 1u) | 2u;
}
