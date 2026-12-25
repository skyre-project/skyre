// hkpGenericConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpGenericConstraintData.h
#include "types/hkpGenericConstraintData.h"
#include <stdint.h>
struct Opaque_140b796b0_unused;

// sub_140b796b0  name: hkpGenericConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpGenericConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpGenericConstraintData)
// sub_140b796b0: reads count at +0x38, stores count to out[1] and count*8 to out[0]
void hkpGenericConstraintData::getRuntimeInfo_140b796b0(void* unused__p, uint32_t* out) {
    SKD_FN(140b796b0);
    Opaque_140b796b0_unused* unused = (Opaque_140b796b0_unused*)unused__p;
    uint32_t count = (const uint32_t)this->scheme.info.numSolverResults;
    out[1] = count;
    out[0] = count * 8;
}
