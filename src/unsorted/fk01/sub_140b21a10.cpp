// name: hkbCompiledExpressionSet::isTokenFunction  // src: FO4_PDB (hkbCompiledExpressionSet::isTokenFunction, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Bitmask test helper for values <= 0x2B against 0xFFEFC003FE2.
#include "types/hkbCompiledExpressionSet.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_140b21a10(hkbCompiledExpressionSet* exprSet /* src: GUESS (medium) */, unsigned int tokenValue /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: exprSet -> hkbCompiledExpressionSet)
    (void)exprSet;
    if (tokenValue <= 0x2Bu) {
        s64 mask = 0xFFEFC003FE2LL;
        if (_bittest64(&mask, static_cast<int>(tokenValue))) {
            return true;
        }
    }
    return false;
}
