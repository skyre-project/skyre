// name: hkpRagdollLimitsData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpRagdollLimitsData, declared by hkpConstraintData)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates a 0x...-field state block via sub_140aa4010 checks and float range tests; writes bool result to out.
#include "types/hkpRagdollLimitsData.h"
#include <windows.h>

extern "C" bool* hkRotation_isOrthonormal(void* self, bool* out, float eps);  // 140aa4010

extern "C" bool* sub_140b77b40(hkpRagdollLimitsData* p, bool* out /* src: GUESS (medium) */) {
    bool isOrthonormal;
    *out = 1;
    if (!*hkRotation_isOrthonormal(&p->atoms.rotations.rotationA.col0.x, &isOrthonormal, 0.001f)) goto L_fail0;
    *out = 1;
    if (!*hkRotation_isOrthonormal(&p->atoms.rotations.rotationB.col0.x, &isOrthonormal, 0.001f)) goto L_fail1;
    if (p->atoms.coneLimit.minAngle != -100.0f) {
        *out = 1;
        goto L_fail2;
    }
    *out = 1;
    {
        float maxAngle = p->atoms.coneLimit.maxAngle;
        if (maxAngle < 0.0f) goto L_fail3;
        *out = 1;
        if (maxAngle >= 3.1415927f) goto L_fail4;
    }
    *out = 1;
    if (p->atoms.planesLimit.maxAngle < p->atoms.planesLimit.minAngle) goto L_fail5;
    *out = 1;
    if (p->atoms.twistLimit.maxAngle < p->atoms.twistLimit.minAngle) goto L_fail6;
    *out = 1;
    return out;
L_fail0:
    *out = 0;
    goto L_ret;
L_fail1:
    *out = 0;
    goto L_ret;
L_fail2:
    *out = 0;
    goto L_ret;
L_fail3:
    *out = 0;
    goto L_ret;
L_fail4:
    *out = 0;
    goto L_ret;
L_fail5:
    *out = 0;
    goto L_ret;
L_fail6:
    *out = 0;
L_ret:
    return out;
}
