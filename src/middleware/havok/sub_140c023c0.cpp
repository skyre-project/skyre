// name: hkSweptTransformUtil::lerp2  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Where a body is at a time during the step.
#include "havok_swept_transform.h"

extern "C" void sub_140c023c0(const hkSweptTransform* swept, float time, clib::hkTransformf* transform) {
    const float fraction = havok::FractionAt(*swept, time);
    const __m128 rotation = havok::RotationAt(*swept, fraction);
    hkRotation_set((float*)&transform->rotation, (const float*)&rotation);
    havok::PutCentreAt(*transform, swept->centerOfMassLocal, havok::Lerp(hksimd::Vec(swept->centerOfMass0), hksimd::Vec(swept->centerOfMass1), fraction));
}
