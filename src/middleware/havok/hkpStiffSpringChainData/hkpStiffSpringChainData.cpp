// hkpStiffSpringChainData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpStiffSpringChainData.h
#include "types/hkpStiffSpringChainData.h"
#include <stdint.h>

// sub_140b78290  name: hkpStiffSpringChainData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpStiffSpringChainData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpStiffSpringChainData)
// Queries byte size (8 * count) and element count from offset +0x38 into an out-pair, or zeroes it.
void hkpStiffSpringChainData::getRuntimeInfo_140b78290(bool wantInfo /* src: GUESS (medium) */, uint32_t* runtimeInfo /* src: GUESS (medium) */) {
    SKD_FN(140b78290);
    if (wantInfo) {
        uint32_t count = this->infos.size;
        runtimeInfo[1] = count;
        runtimeInfo[0] = count * 8;
    } else {
        *reinterpret_cast<uint64_t*>(runtimeInfo) = 0;
    }
}
