// hkpRotationalConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpRotationalConstraintData.h
#include "types/hkpRotationalConstraintData.h"
#include <stdint.h>

// sub_140b75fc0  name: hkpRotationalConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpRotationalConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpRotationalConstraintData)
// sub_140b75fc0: initializes an 8-byte output pair to {0x18, 3} if flag is set, else zeros it.
void hkpRotationalConstraintData::getRuntimeInfo_140b75fc0(bool wantRuntime, uint32_t* infoOut) {
    SKD_FN(140b75fc0);
    if (wantRuntime) {
        infoOut[1] = 3;
        infoOut[0] = 0x18;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
