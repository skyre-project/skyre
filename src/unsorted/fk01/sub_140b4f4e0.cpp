// name: hkpMotion::setMass  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpMotion; Havok's name for it; CommonLib: SetMass)
// sub_140b4f4e0: calls vfunc +0x20 with reciprocal of float argument (or 0 if 0)
#include "types/hkpMotion.h"
#include "global_names.h"  // global names

extern "C" float DAT_141b5be28;

extern "C" void* sub_140b4f4e0(hkpMotion* self, float val) {
    float inv = 0.0f;
    if (val != 0.0f) {
        inv = kFloat_1_copy10 / val;
    }
    return ((void* (*)(void*, float))(*(hkpMotion_vtbl**)self)->setMassInv)(self, inv);
}
