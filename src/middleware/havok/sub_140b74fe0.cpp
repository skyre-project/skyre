// name: hkpRackAndPinionConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpRackAndPinionConstraintData, declared by hkpConstraintData)
// sub_140b74fe0: predicate; writes bool to *a2 from two sub_140aa4010 probes and |-f(+0xB4)| >= FLT_EPS, returns a2
#include "types/hkpRackAndPinionConstraintData.h"
extern "C" unsigned char* hkRotation_isOrthonormal(void*, unsigned char*, float);  // 140aa4010

extern "C" bool* sub_140b74fe0(hkpRackAndPinionConstraintData* a1, bool* a2) {
    unsigned char v5, v6;
    unsigned eb = 0x3A83126F;
    float eps = *(float*)&eb;
    if (*hkRotation_isOrthonormal(&a1->atoms.transforms.transformA.rotation.col0.x, &v5, eps) && *hkRotation_isOrthonormal(&a1->atoms.transforms.transformB.rotation.col0.x, &v6, eps)) {
        float v = -a1->atoms.rackAndPinion.pinionRadiusOrScrewPitch;
        unsigned u = *(unsigned*)&v & 0x7fffffffu;
        float a = *(float*)&u;
        unsigned tb = 0x34000000u;
        float thr = *(float*)&tb;
        if (!(a < thr)) {
            *a2 = 1;
            return a2;
        }
    }
    *a2 = 0;
    return a2;
}
