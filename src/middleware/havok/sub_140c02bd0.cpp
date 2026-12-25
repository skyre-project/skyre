// name: hkSweptTransformUtil::freezeMotionState  // src: HAVOK_SDK (the same arguments and work; high confidence)
// Ends the step of a body at a time: it stays where it is then.
#include <float.h>
#include "havok_swept_transform.h"
#include "types/hkMotionState.h"

extern "C" void sub_140c02bd0(float time, hkMotionState* motionState) {
    using namespace hksimd;
    hkSweptTransform& swept = motionState->sweptTransform;
    const float smallest = FLT_EPSILON;
    const float fraction = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(havok::FractionAt(swept, time)), _mm_set_ss(smallest)));
    const float inverseDeltaTime = swept.centerOfMass1.w / fraction;

    Vec(swept.rotation1) = havok::RotationAt(swept, fraction);
    Vec(swept.centerOfMass1) = havok::Lerp(Vec(swept.centerOfMass0), Vec(swept.centerOfMass1), fraction);
    swept.centerOfMass1.w = inverseDeltaTime;
    Vec(motionState->deltaAngle) = Scale(Vec(motionState->deltaAngle), fraction);
    hkRotation_set((float*)&motionState->transform.rotation, (const float*)&swept.rotation1);
    havok::PutCentreAt(motionState->transform, swept.centerOfMassLocal, Vec(swept.centerOfMass1));
}
