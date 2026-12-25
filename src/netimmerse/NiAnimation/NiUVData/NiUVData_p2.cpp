// NiUVData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiUVData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiUVData.cpp.
#include "types/NiUVData.h"
extern "C" long long NiAnimationKey_GuaranteeKeyAtStartAndEnd(long long, int, void*, void*, float, float);  // 140f606c0

// sub_140f89e70  name: NiUVData::GuaranteeKeysAtStartAndEnd  // src: FO4_PDB (?GuaranteeKeysAtStartAndEnd@NiUVData@@QEAAXMM@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 12.0)
// Conditionally refreshes four 64-bit slots (a1+0x18/0x28/0x38/0x48) via sub_140f606c0 when their guard ints (a1+0x10/0x24/0x34/0x44) are nonzero.
long long NiUVData::GuaranteeKeysAtStartAndEnd(float deltaU /* src: GUESS (low) */, float deltaV /* src: GUESS (low) */) {
    SKD_FN(140f89e70);
    long long slot;  // src: GUESS (low)
    long long lastSlot;  // src: GUESS (low)
    if (this->numUOffsetKeys) {
        int channelKey0 = this->uOffsetType;  // src: GUESS (low)
        slot = (long long)this->uOffsetKeys;
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, channelKey0, &slot, &this->numUOffsetKeys, deltaU, deltaV);
        lastSlot = slot;
        *(long long*)&this->uOffsetKeys = slot;
    }
    if (this->numVOffsetKeys) {
        int channelKey1 = this->vOffsetType;  // src: GUESS (low)
        slot = (long long)this->vOffsetKeys;
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, channelKey1, &slot, &this->numVOffsetKeys, deltaU, deltaV);
        lastSlot = slot;
        *(long long*)&this->vOffsetKeys = slot;
    }
    if (this->numUTilingKeys) {
        int channelKey2 = this->uTilingType;  // src: GUESS (low)
        slot = (long long)this->uTilingKeys;
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, channelKey2, &slot, &this->numUTilingKeys, deltaU, deltaV);
        lastSlot = slot;
        *(long long*)&this->uTilingKeys = slot;
    }
    if (this->numVTilingKeys) {
        int channelKey3 = this->vTilingType;  // src: GUESS (low)
        slot = (long long)this->vTilingKeys;
        NiAnimationKey_GuaranteeKeyAtStartAndEnd(0, channelKey3, &slot, &this->numVTilingKeys, deltaU, deltaV);
        lastSlot = slot;
        *(long long*)&this->vTilingKeys = slot;
    }
    return lastSlot;  // src: GUESS (low)
}
