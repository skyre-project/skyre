// name: hkpLimitedHingeConstraintData::setInertiaStabilizationFactor  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpConstraintData; Havok's name for it; CommonLib: SetInertiaStabilizationFactor)
// Clamps a float to [0.0f, DAT_141b5be28] and stores it at +0x104, returning 0.
#include "types/hkpLimitedHingeConstraintData.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b5be28;

extern "C" int sub_140b64d40(hkpLimitedHingeConstraintData* a1, float a2) {
    if (a2 < 0.0f) {
        a1->atoms.ballSocket.inertiaStabilizationFactor = 0.0f;
        return 0;
    }
    a1->atoms.ballSocket.inertiaStabilizationFactor = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a2), _mm_set_ss(kFloat_1_copy10)));
    return 0;
}
