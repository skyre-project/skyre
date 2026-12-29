// name: hkbCompiledExpressionSet::getPrecedence  // src: FO4_PDB (hkbCompiledExpressionSet::getPrecedence, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Maps an integer type/category code (1..0x2B) to a group index (1..6), or -1 on default.
#include "types/hkbCompiledExpressionSet.h"
extern "C" int sub_140b21a40(hkbCompiledExpressionSet* a1, int tokenCode /* src: GUESS (medium) */) {
    switch (tokenCode) {
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x2B:
        return 6;
    case 2:
    case 3:
    case 4:
        return 5;
    case 0xE:
    case 0xF:
    case 0x20:
        return 4;
    case 0x10:
    case 0x11:
        return 3;
    case 0x12:
    case 0x13:
        return 2;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
        return 1;
    default:
        return -1;
    }
}
