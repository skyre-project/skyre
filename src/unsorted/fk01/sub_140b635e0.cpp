// name: hkpHingeConstraintData::getRuntimeInfo  // src: HAVOK_SDK (slot 0xc of hkpHingeConstraintData: void getRuntimeInfo(bool wantRuntime, hkpConstraintData__RuntimeInfo* ; class hkpHingeConstraintData by the exe's RTTI, vtbl_1419f2c78+0x60)
// Sets output pair at a3 to (0x28, 5) if a2 is true, or zeroes it otherwise.
#include "types/hkpHingeConstraintData.h"
#include <stdint.h>

extern "C" void sub_140b635e0(hkpHingeConstraintData* self, bool wantRuntime, uint32_t* infoOut) {
    (void)self;
    if (wantRuntime) {
        infoOut[1] = 5;
        infoOut[0] = 0x28;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
