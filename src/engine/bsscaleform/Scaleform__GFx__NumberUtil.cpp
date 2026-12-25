// Scaleform__GFx__NumberUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__GFx__NumberUtil.h
#include "types/Scaleform__GFx__NumberUtil.h"
#include <stdint.h>

// sub_140d0d400  name: Scaleform::GFx::NumberUtil::IsNaN  // src: FO4_PDB (Scaleform::GFx::NumberUtil::IsNaN, exact hash of the masked bytes, unique on both sides)
// sub_140d0d400: true when the double is a NaN (exponent all ones, mantissa non-zero)
// static
bool Scaleform__GFx__NumberUtil::IsNaN(double value /* src: GUESS (high) */) {
    SKD_FN(140d0d400);
    uint64_t bits = *(uint64_t*)&value;  // src: GUESS (high)
    if ((bits & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL) {
        if ((bits & 0xFFFFFFFFFFFFFULL) != 0)
            return true;
    }
    return false;
}
