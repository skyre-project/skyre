// name: hkpPointToPlaneConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpPointToPlaneConstraintData, declared by hkpConstraintData)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b743b0: evaluates two sub_140aa4010 checks on this+0x30 / this+0x70, writes result bool to a2, returns a2
#include "types/hkpPointToPlaneConstraintData.h"
extern "C" unsigned char* hkRotation_isOrthonormal(void* self, bool* out, float eps);  // 140aa4010

extern "C" bool* sub_140b743b0(hkpPointToPlaneConstraintData* self, bool* out /* src: GUESS (medium) */) {
    bool rotationAOk;
    bool rotationBOk;
    unsigned b = 0x3A83126F;
    float e = *(float*)&b;
    if (*hkRotation_isOrthonormal(&self->atoms.transforms.transformA.rotation, &rotationAOk, e) && *hkRotation_isOrthonormal(&self->atoms.transforms.transformB.rotation, &rotationBOk, e)) {
        *out = 1;
        return out;
    }
    *out = 0;
    return out;
}
