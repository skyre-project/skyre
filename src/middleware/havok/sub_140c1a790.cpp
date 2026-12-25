// name: hkSolveIntegrateVelocitiesByTheSteps  // src: LE_MAP (matched by call graph: the one unmatched callee of a matched caller)
// sub_140c1a790: one solver sub step's velocity integration over a run of velocity accumulators (up to the end marker or
// `end`). Bodies that may sleep first get their velocities checked: not finite or over 1e6 -> reset; slow enough
// -> stopped, slowish -> damped. Then each body's velocity moves toward the solver's integrated sum
// (integrateVelocityFactor), plus gravity for gravity bodies. On the last step the sums become the step's average
// velocity and `*lastStep` is set. Returns 1.
#include <xmmintrin.h>
#include "havok_simd.h"
#include "types/hkpSolverInfo.h"
#include "types/hkpVelocityAccumulator.h"

extern "C" __m128 DAT_1419ba670;  // the zero vector
#include "global_names.h"  // global names
extern "C" char DAT_14325a850[];

namespace {
enum AccumulatorType {  // src: GUESS (confidence: medium) (what each type does here)
    kRigidBody = 0,  // may sleep, falls
    kKeyframedRigidBody = 1,  // neither
    kNoGravityRigidBody = 2,  // may sleep, does not fall
    kEndMarker = 3,
};

__forceinline bool AllXyz(__m128 mask) { return (_mm_movemask_ps(mask) & 7) == 7; }

// Resets a broken velocity, then stops or damps a slow body by its deactivation class.
__forceinline void DampSlowBody(const hkpSolverInfo* info, hkpVelocityAccumulator* body) {
    using namespace hksimd;
    const __m128 linear = Vec(body->linearVel);
    const __m128 angular = Vec(body->angularVel);
    const __m128 absLinear = Abs(linear);
    const __m128 absAngular = Abs(angular);
    const __m128 limit = Splat<0>(_mm_load_ss(&info->one));
    const hkpSolverInfo__DeactivationInfo& deactivation = info->deactivationInfo[body->deactivationClass];
    const __m128 speed = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(deactivation.angularVelocityThresholdInv), absAngular),
                                    _mm_mul_ps(_mm_set1_ps(deactivation.linearVelocityThresholdInv), absLinear));
    const __m128 kHuge = _mm_set1_ps(1e6f);
    const __m128 valid = _mm_and_ps(_mm_and_ps(_mm_and_ps(_mm_cmplt_ps(absAngular, kHuge), _mm_cmplt_ps(absLinear, kHuge)),
                                               _mm_cmpeq_ps(linear, linear)),
                                    _mm_cmpeq_ps(angular, angular));
    if (!AllXyz(valid)) {
        Vec(body->linearVel) = *(const __m128*)hkTransformIdentity;  // its first column, (1, 0, 0, 0)
        Vec(body->angularVel) = *(const __m128*)hkTransformIdentity;  // its first column, (1, 0, 0, 0)
    }
    if (!AllXyz(_mm_cmple_ps(speed, limit)))
        return;
    if (AllXyz(_mm_cmple_ps(speed, _mm_set1_ps(deactivation.relativeSleepVelocityThreshold)))) {
        Vec(body->angularVel) = _mm_setzero_ps();
        Vec(body->linearVel) = _mm_setzero_ps();
    } else {
        Vec(body->angularVel) = _mm_mul_ps(_mm_set1_ps(deactivation.slowObjectVelocityMultiplier), Vec(body->angularVel));
        Vec(body->linearVel) = _mm_mul_ps(_mm_set1_ps(deactivation.slowObjectVelocityMultiplier), Vec(body->linearVel));
    }
}

// scratch0 / scratch1 hold the integrated linear / angular velocity sums.
__forceinline void Integrate(const hkpSolverInfo* info, hkpVelocityAccumulator* body, __m128 gravity, bool lastStep, __m128 averageScale) {
    using namespace hksimd;
    const __m128 fall = _mm_mul_ps(_mm_set1_ps(body->gravityFactor), gravity);
    const __m128 linearChange = _mm_sub_ps(Vec(body->linearVel), Vec(body->scratch0));
    const __m128 angularChange = _mm_sub_ps(Vec(body->angularVel), Vec(body->scratch1));
    const __m128 linearSum = _mm_add_ps(_mm_mul_ps(linearChange, Vec(info->integrateVelocityFactor)), Vec(body->scratch0));
    Vec(body->scratch0) = linearSum;
    const __m128 angularSum = _mm_add_ps(_mm_mul_ps(angularChange, Vec(info->integrateVelocityFactor)), Vec(body->scratch1));
    Vec(body->scratch1) = angularSum;
    if (lastStep) {
        Vec(body->scratch0) = _mm_mul_ps(linearSum, averageScale);
        Vec(body->scratch1) = _mm_mul_ps(angularSum, averageScale);
        Vec(body->linearVel) = linearChange;
        Vec(body->angularVel) = angularChange;
    } else {
        Vec(body->angularVel) = _mm_add_ps(angularChange, angularSum);
        Vec(body->linearVel) = _mm_add_ps(_mm_add_ps(linearChange, linearSum), fall);
    }
}
}  // namespace

extern "C" int sub_140c1a790(const hkpSolverInfo* info /* src: GUESS (high) */, int step /* src: GUESS (high) */,
                             hkpVelocityAccumulator* bodies /* src: GUESS (high) */, hkpVelocityAccumulator* end /* src: GUESS (high) */,
                             unsigned char* lastStepOut /* src: GUESS (high) */) {
    alignas(16) const __m128 averageScale = _mm_set1_ps(info->invNumSteps * info->invIntegrateVelocityFactor.x);
    alignas(16) const __m128 gravity = hksimd::Vec(info->globalAccelerationPerSubStep);
    bool lastStep = false;
    *lastStepOut = 0;
    if (step >= info->numSteps - 1) {
        lastStep = true;
        *lastStepOut = 1;
    }
    if (!end)
        end = (hkpVelocityAccumulator*)~0ull;
    hkpVelocityAccumulator* body = bodies;
    while (body < end) {
        switch (body->type) {
        case kRigidBody:
            DampSlowBody(info, body);
            Integrate(info, body, gravity, lastStep, averageScale);
            ++body;
            break;
        case kKeyframedRigidBody:
            Integrate(info, body, kVec4_Zero_copy2, lastStep, averageScale);
            ++body;
            break;
        case kNoGravityRigidBody:
            DampSlowBody(info, body);
            Integrate(info, body, kVec4_Zero_copy2, lastStep, averageScale);
            ++body;
            break;
        case kEndMarker:
            return 1;
        default:  // retail does not step past an unknown type: it stays on it
            break;
        }
    }
    return 1;
}
