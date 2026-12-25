// name: hkpPrismaticConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpPrismaticConstraintData, declared by hkpConstraintData)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4fe40: two guarded flag checks plus float compare at +0xe0/+0xe4; writes bool result to a2 and returns a2.
#include "types/hkpPrismaticConstraintData.h"
extern "C" unsigned char* hkRotation_isOrthonormal(void* self, bool* out, float eps);  // 140aa4010

extern "C" char* sub_140b4fe40(hkpPrismaticConstraintData* self, char* out /* src: GUESS (medium) */) {
    bool rotationAOk;
    bool rotationBOk;
    unsigned b = 0x3A83126F;
    float eps = *(float*)&b;
    if (*hkRotation_isOrthonormal(&self->atoms.transforms.transformA.rotation.col0.x, &rotationAOk, eps) && *hkRotation_isOrthonormal(&self->atoms.transforms.transformB.rotation.col0.x, &rotationBOk, eps) && self->atoms.linLimit.max >= self->atoms.linLimit.min) {
        *out = 1;
        return out;
    } else {
        *out = 0;
        return out;
    }
}
