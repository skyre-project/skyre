// name: bhkRigidBody::GetInverseMass  // src: GUESS (confidence: medium) (returns 1/mass from field +0xDC, 0 if zero; callers are mass and impulse code)
// sub_140b4f4b0: return reciprocal of float at +0xDC (or 0.0f if zero)
#include "types/hkpMotion.h"

extern "C" float sub_140b4f4b0(hkpMotion* self) {
    volatile float v = self->inertiaAndMassInv.w;
    float val = v;
    if (val != 0.0f)
        return 1.0f / val;
    return 0.0f;
}
