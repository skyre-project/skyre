// hkpBallAndSocketConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBallAndSocketConstraintData.h
#include "types/hkpBallAndSocketConstraintData.h"
#include <stdint.h>

// sub_140b65c70  name: hkpBallAndSocketConstraintData::setBodyToNotify  // src: LE_MAP (?setBodyToNotify@hkpBallAndSocketConstraintData@@UAEXH@Z, matched by vtable slot 0x8 of hkpBallAndSocketConstraintData)
// Sets byte at offset +0x63 to (1 << shift).
void hkpBallAndSocketConstraintData::setBodyToNotify_140b65c70(uint8_t shift) {
    SKD_FN(140b65c70);
    this->atoms.ballSocket.bodiesToNotify = 1 << shift;
}

// sub_140b65cd0  name: hkpBallAndSocketConstraintData::setSolvingMethod  // src: LE_MAP (?setSolvingMethod@hkpBallAndSocketConstraintData@@UAEXW4SolvingMethod@hkpConstraintAtom@@@Z, matched by vtable slot 0x5 of hkpBallAndSocketConstraintData)
// Updates byte flags at +0x52 and +0x62 based on mode parameter (0 or 1).
void hkpBallAndSocketConstraintData::setSolvingMethod_140b65cd0(int a2) {
    SKD_FN(140b65cd0);
    if (a2) {
        if (a2 == 1) {
            this->atoms.setupStabilization.enabled = 0;
            this->atoms.ballSocket.solvingMethod = 1;
        }
    } else {
        this->atoms.setupStabilization.enabled = 1;
        this->atoms.ballSocket.solvingMethod = 0;
    }
}

// sub_140b65d00  name: hkpBallAndSocketConstraintData::setInertiaStabilizationFactor  // src: LE_MAP (?setInertiaStabilizationFactor@hkpBallAndSocketConstraintData@@UAE?AW4hkResult@@M@Z, matched by vtable slot 0x7 of hkpBallAndSocketConstraintData)
// sub_140b65d00: clamps float factor to [0.0f, 1.0f], stores at a1 + 0x6C, and returns 0.
int hkpBallAndSocketConstraintData::setInertiaStabilizationFactor_140b65d00(float factor /* src: GUESS (high) */) {
    SKD_FN(140b65d00);
    if (factor < 0.0f) {
        this->atoms.ballSocket.inertiaStabilizationFactor = 0.0f;
        return 0;
    }
    this->atoms.ballSocket.inertiaStabilizationFactor = factor >= 1.0f ? 1.0f : factor;
    return 0;
}

// sub_140b65d50  name: hkpBallAndSocketConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpBallAndSocketConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpBallAndSocketConstraintData)
// sub_140b65d50: sets an 8-byte out-pair to {0x18, 3} or zeroes it based on a flag and a float field at +0x68
void hkpBallAndSocketConstraintData::getRuntimeInfo_140b65d50(bool wantRuntime, uint32_t* infoOut) {
    SKD_FN(140b65d50);
    uint32_t flt_max_bits = 0x7F7FFFFF;
    if (wantRuntime || this->atoms.ballSocket.maxImpulse != *(float*)&flt_max_bits) {
        infoOut[1] = 3;
        infoOut[0] = 0x18;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
