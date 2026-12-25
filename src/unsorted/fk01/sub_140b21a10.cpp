// name: hkbCompiledExpressionSet::isTokenFunction  // src: FO4_PDB (hkbCompiledExpressionSet::isTokenFunction, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Bitmask test helper for values <= 0x2B against 0xFFEFC003FE2.
#include "types/hkbCompiledExpressionSet.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_140b21a10(hkbCompiledExpressionSet* a1, unsigned int a2) {  // src: GUESS (confidence: low) (read off the code: a1 -> hkbCompiledExpressionSet)
    (void)a1;
    if (a2 <= 0x2Bu) {
        s64 mask = 0xFFEFC003FE2LL;
        if (_bittest64(&mask, static_cast<int>(a2))) {
            return true;
        }
    }
    return false;
}
