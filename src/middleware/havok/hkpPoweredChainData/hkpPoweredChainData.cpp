// hkpPoweredChainData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPoweredChainData.h
#include "types/hkpPoweredChainData.h"
#include <stdint.h>
struct Opaque_140c362a0_a2;

// sub_140c362a0  name: hkpPoweredChainData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpPoweredChainData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpPoweredChainData)
// sub_140c362a0 — computes index count (6 * n) and buffer byte size (64 * n + align4(n)) into out[0..1]
void hkpPoweredChainData::getRuntimeInfo_140c362a0(void* unusedArg__p, uint32_t* out /* src: GUESS (medium) */) {
    SKD_FN(140c362a0);
    Opaque_140c362a0_a2* unusedArg /* src: GUESS (low) */ = (Opaque_140c362a0_a2*)unusedArg__p;
    (void)unusedArg;
    uint32_t count = (const uint32_t)this->infos.size;
    uint32_t indices = 6 * count;
    out[1] = indices;
    out[0] = ((count + 3) & ~3u) + 8 * (indices + 2 * count);
}
