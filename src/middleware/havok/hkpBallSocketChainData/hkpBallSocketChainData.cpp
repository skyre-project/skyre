// hkpBallSocketChainData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBallSocketChainData.h
#include "types/hkpBallSocketChainData.h"
#include <stdint.h>

// sub_140b76d40  name: hkpBallSocketChainData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpBallSocketChainData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpBallSocketChainData)
// sub_140b76d40: computes 3x count and 24x size from +0x38 into out-pair, or zeroes it
void hkpBallSocketChainData::getRuntimeInfo_140b76d40(bool wantRuntime, uint32_t* infoOut) {
    SKD_FN(140b76d40);
    if (wantRuntime) {
        uint32_t v = 3 * (const uint32_t)this->infos.size;
        infoOut[1] = v;
        infoOut[0] = 8 * v;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
