// name: hkpRackAndPinionConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpRackAndPinionConstraintData, declared by hkpConstraintData)
// sub_140b74fe0: predicate; writes bool to *a2 from two sub_140aa4010 probes and |-f(+0xB4)| >= FLT_EPS, returns a2
#include "types/hkpRackAndPinionConstraintData.h"
extern "C" unsigned char* hkRotation_isOrthonormal(void*, unsigned char*, float);  // 140aa4010

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b74fe0(hkpRackAndPinionConstraintData* rackData /* src: GUESS (medium) */, bool* outOk /* src: GUESS (medium) */) {
    unsigned char orthoA, orthoB;
    unsigned eb = 0x3A83126F;
    float eps = *(float*)&eb;
    if (*hkRotation_isOrthonormal(&rackData->atoms.transforms.transformA.rotation.col0.x, &orthoA, eps) && *hkRotation_isOrthonormal(&rackData->atoms.transforms.transformB.rotation.col0.x, &orthoB, eps)) {
        float v = -rackData->atoms.rackAndPinion.pinionRadiusOrScrewPitch;
        unsigned u = *(unsigned*)&v & 0x7fffffffu;
        float a = *(float*)&u;
        unsigned tb = 0x34000000u;
        float thr = *(float*)&tb;
        if (!(a < thr)) {
            *outOk = 1;
            return outOk;
        }
    }
    *outOk = 0;
    return outOk;
}
