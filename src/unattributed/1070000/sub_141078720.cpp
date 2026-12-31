// name: bhkRagdollController::UpdateLookTarget  // src: GUESS (confidence: medium) (sub_14106e000 calls it before it turns the head)
// Keeps the point that a character looks at in front of it and near, and returns how far off it was.
#include "bhk_look_ik.h"
#include "global_names.h"  // global names

using namespace look;

extern "C" const float DAT_1420d1f78;  // the longest way to a target, in metres

extern "C" float sub_141078720(Controller* self) {
    using namespace hksimd;
    __m128& target = Vec(self->lookTarget);
    __m128 inModel;
    hkQuaternion_RotatePointAboutAxis(&inModel, &self->worldFromModel, &target);
    self->isTargetBehind = Dot3(Normalized3(inModel), _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f)) < 0.0f;
    if (self->isLookEnding) {
        // straight ahead
        const __m128 inModelSpace = RotateBy(Vec(HeadModelSpace(self)->rotation), Vec(self->lookJoints[kHead].forward));
        const __m128 ahead = _mm_mul_ps(RotateBy(Vec(self->worldFromModel.rotation), inModelSpace), _mm_set1_ps(3.0f));
        target = _mm_add_ps(ToWorld(self, EyesInModel(self)), ahead);
    } else if (self->isTargetBehind) {
        // to the side on which it is
        hkQuaternion_RotatePointAboutAxis(&inModel, &self->worldFromModel, &target);
        const float side = X(inModel) >= 0.0f ? 5.0f : -5.0f;
        target = ToWorld(self, _mm_add_ss(EyesInModel(self), _mm_set_ss(side)));
    }

    const __m128 eyes = ToWorld(self, EyesInModel(self));
    const __m128 way = _mm_sub_ps(target, eyes);
    const float squared = Dot3(way, way);
    const float distance = Sqrt(squared);
    if (distance > g_bhkRagdollController_UpdateLookTarget_float)
        target = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(squared)), way), _mm_set1_ps(g_bhkRagdollController_UpdateLookTarget_float)), eyes);
    return distance;
}
