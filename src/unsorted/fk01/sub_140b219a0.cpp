// name: hkbCompiledExpressionSet::isOperatorLeftAssociative  // src: FO4_PDB (hkbCompiledExpressionSet::isOperatorLeftAssociative, Diaphora partial match (Local affinity, ratio 0.944), agrees with candidate rank 1)
// Checks whether an enum value in edx is one of cases 0x0e..0x19 or 0x20 (in range 1..0x2b).
#include "types/hkbCompiledExpressionSet.h"
extern "C" bool sub_140b219a0(hkbCompiledExpressionSet* exprSet /* src: GUESS (medium) */, int tokenType /* src: GUESS (medium) */) {
    (void)exprSet;
    switch (tokenType) {
    case 0x01:
    case 0x02:
    case 0x03:
    case 0x04:
    case 0x05:
    case 0x06:
    case 0x07:
    case 0x08:
    case 0x09:
    case 0x0a:
    case 0x0b:
    case 0x0c:
    case 0x0d:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
        return false;
    case 0x0e:
    case 0x0f:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x20:
        return true;
    default:
        return false;
    }
}
