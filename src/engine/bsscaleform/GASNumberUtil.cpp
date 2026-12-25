// GASNumberUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASNumberUtil.h
#include "types/GASNumberUtil.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a27ad8[];

// sub_140d0b210  name: GASNumberUtil::NaN  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GASNumberUtil::NaN: gives the constant NaN; stands with the functions of GASNumberUtil; ToNumber and the division return it)
// static
double GASNumberUtil::NaN() {
    SKD_FN(140d0b210);
    u64 nanBits = *(unsigned long long*)kInt64_0xFFF8000000000000;  // src: GUESS (medium)
    return *(double*)&nanBits;
}
