// name: hkbComputeDirectionModifierUtils::modifyInternal  // src: LE_MAP (matching code,  call graph, the one unmatched callee of a matched caller; FO4_PDB matching code,  agrees)
// sub_140b27250: puts the modifier's point into the character's world space (lifted by the vertical offset along up),
// and works out its ground angle (atan2 of its right and forward parts) and up angle (asin of its up part over its
// length), both in degrees; then optionally reverses the angles, projects the point onto the ground plane and
// normalises it. Runs once if "compute only once" is set; needs a pose in the output.
#include <math.h>
#include "havok_generator_output.h"
#include "types/hkbComputeDirectionModifier.h"
#include "havok_simd.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {

const float kRadiansToDegrees = 57.29578f;  // src: EXE
const float kHalfPi = 1.5707964f;  // src: EXE
}

extern "C" __m128 DAT_1419ba4b0;  // the smallest squared length normalising takes
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* out, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7430: hkVector4::setTransformedPos (scaled)
extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: hkMath::atan2

extern "C" void sub_140b27250(const __m128* up /* src: GUESS (high) */, const __m128* forward /* src: GUESS (high) */, const __m128* right /* src: GUESS (high) */,
                              havok::GeneratorOutput* output /* src: GUESS (high) */, hkbComputeDirectionModifier* modifier /* src: GUESS (high) */) {
    havok::Tracks* tracks = output->tracks;
    if (!tracks->Has(havok::kPoseTrack) || tracks->Header(havok::kPoseTrack).numData == 0)
        return;
    if (modifier->computedOutput && modifier->computeOnlyOnce)
        return;

    hkQuaternion_RotatePointAboutAxis((__m128*)&modifier->pointOut, tracks->WorldFromModel(), (__m128*)&modifier->pointIn);
    (*(__m128*)&modifier->pointOut) = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(modifier->verticalOffset), *up), (*(__m128*)&modifier->pointOut));
    const __m128 point = (*(__m128*)&modifier->pointOut);
    const float groundAngle = hkMath_Atan2Approximation(Dot3(point, *right), Dot3(point, *forward)) * kRadiansToDegrees;
    modifier->groundAngleOut = groundAngle;

    const float length = Sqrt(Dot3((*(__m128*)&modifier->pointOut), (*(__m128*)&modifier->pointOut)));
    if (length < 0.0f || length > 0.0f) {
        const float sine = Dot3((*(__m128*)&modifier->pointOut), *up) / length;
        float angle;
        if (!(fabsf(sine) >= 1.0f))
            angle = asinf(sine);
        else if (sine > 0.0f)
            angle = kHalfPi;
        else
            angle = -kHalfPi;
        modifier->upAngleOut = angle * kRadiansToDegrees;
    } else {
        modifier->upAngleOut = 0.0f;
    }

    if (modifier->reverseGroundAngle)
        modifier->groundAngleOut = -groundAngle;
    if (modifier->reverseUpAngle)
        modifier->upAngleOut = -modifier->upAngleOut;
    if (modifier->projectPoint) {
        const float along = Dot3((*(__m128*)&modifier->pointOut), *up);
        (*(__m128*)&modifier->pointOut) = _mm_sub_ps((*(__m128*)&modifier->pointOut), _mm_mul_ps(_mm_set1_ps(along), *up));
    }
    if (modifier->normalizePoint) {
        const __m128 toNormalise = (*(__m128*)&modifier->pointOut);
        const __m128 lengthSquared = _mm_set1_ps(Dot3(toNormalise, toNormalise));
        if (_mm_movemask_ps(Splat<0>(_mm_sub_ps(kVec4_Zero, lengthSquared))) & 1)
            (*(__m128*)&modifier->pointOut) = _mm_mul_ps(Splat<0>(FastReciprocalSqrt(lengthSquared)), toNormalise);
    }
    modifier->computedOutput = true;
}
