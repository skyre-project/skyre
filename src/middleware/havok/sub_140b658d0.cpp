// name: hkpRagdollConstraintData::isValid  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpConstraintData; Havok's name for it; CommonLib: IsValid)
#include "types/hkpRagdollConstraintData.h"
extern "C" bool* hkRotation_isOrthonormal(void* p, bool* out, float eps);  // 140aa4010

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b658d0(hkpRagdollConstraintData* self, bool* out) {
    bool orthoOk;
    bool r = false;
    if ((char)self->atoms.ballSocket.solvingMethod != 0 || (char)self->atoms.setupStabilization.enabled != 0) {
        if (*hkRotation_isOrthonormal((char*)&self->atoms.transforms.transformA.rotation.col0.x, &orthoOk, 0.001f) && *hkRotation_isOrthonormal((char*)&self->atoms.transforms.transformB.rotation.col0.x, &orthoOk, 0.001f) && self->atoms.coneLimit.minAngle == -100.0f) {
            float coneMax = self->atoms.coneLimit.maxAngle;
            if (coneMax >= 0.0f && coneMax < 3.1415927f && self->atoms.planesLimit.maxAngle >= self->atoms.planesLimit.minAngle && self->atoms.twistLimit.maxAngle >= self->atoms.twistLimit.minAngle) {
                r = true;
            }
        }
    }
    *out = r;
    return out;
}
