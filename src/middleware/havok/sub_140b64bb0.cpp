// name: hkpLimitedHingeConstraintData::isValid  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpConstraintData; Havok's name for it; CommonLib: IsValid)
#include "types/hkpLimitedHingeConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char* hkRotation_isOrthonormal(void*, bool*, float);  // 140aa4010
extern "C" float DAT_141b5bdc4;
// sub_140b64bb0: evaluates a 2-part gate on this+0x30/+0x70 via sub_140aa4010 and writes bool result to out.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b64bb0(hkpLimitedHingeConstraintData* self, char* out) {
    hkpLimitedHingeConstraintData* p = (hkpLimitedHingeConstraintData*)self;
    bool orthoA;
    bool orthoB;
    if ((char)p->atoms.ballSocket.solvingMethod || (char)p->atoms.setupStabilization.enabled) {
        if (*hkRotation_isOrthonormal((char*)&p->atoms.transforms.transformA.rotation.col0.x, &orthoA, kFloat_0p001) && *hkRotation_isOrthonormal((char*)&p->atoms.transforms.transformB.rotation.col0.x, &orthoB, kFloat_0p001) && (!(char)p->atoms.angMotor.isEnabled || (char)p->atoms.angLimit.isEnabled)) {
            *out = 1;
            return out;
        } else {
            *out = 0;
            return out;
        }
    } else {
        *out = 0;
        return out;
    }
}
