// name: hkSimpleConstraintUtil_Collide  // src: HAVOK_SDK (the library declares it with these parameters, and the two others that it calls)
// Lets two bodies collide at a point, with friction. Returns the impulse along the normal, 0 if they already part fast enough.
#include <stddef.h>
#include "havok_simd.h"
#include "global_names.h"

using namespace hksimd;

namespace {
struct BodyInfo {  // hkpSimpleConstraintInfo::BodyInfo
    unsigned char unk00[0x80];
};
struct SimpleConstraintInfo {  // hkpSimpleConstraintInfo; axis 0 is the normal, 1 and 2 lie in the plane
    BodyInfo bodies[2];                 // 000
    __m128 base[3];                     // 100
    __m128 inverseMassMatrix[3];        // 130
    __m128 massMatrix[3];               // 160
    float NormalMass() const { return W(inverseMassMatrix[0]); }  // for an impulse along the normal only
    float InverseDeterminant12() const { return W(inverseMassMatrix[1]); }  // of the part for the two other axes
};
static_assert(offsetof(SimpleConstraintInfo, massMatrix) == 0x160, "SimpleConstraintInfo layout");

struct CollideParams {  // hkpSimpleConstraintUtilCollideParams
    float friction;                     // 00
    float restitution;                  // 04
    float maxImpulse;                   // 08
    float externalSeparatingVelocity;   // 0C
    float extraSeparatingVelocity;      // 10
    float extraSlope;                   // 14
    bool hasReachedMaxImpulse;          // 18  a result
};
static_assert(offsetof(CollideParams, hasReachedMaxImpulse) == 0x18, "CollideParams layout");

struct BodyVelocity {  // hkpBodyVelocity
    __m128 linear;
    __m128 angular;
};
struct Vector2 {
    float y, z;
};
}  // namespace

extern "C" char DAT_143271438;  // whether the library's check of its licence text was passed
extern "C" void hkpProcessFlyingColors(char* isPassed);  // 140c28270: hkpProcessFlyingColors
extern "C" void hkSimpleConstraintUtil_getPointVelocity(const SimpleConstraintInfo* info, const BodyVelocity* velocityA, const BodyVelocity* velocityB, __m128* velocity);  // 140c27ab0: getPointVelocity
extern "C" void ApplyImpulseToVelocities(const SimpleConstraintInfo* info, const __m128* impulse, BodyVelocity* velocityA, BodyVelocity* velocityB);  // 140c27bc0: applyImpulse

static __forceinline __m128 WithX(__m128 v, float x) { return _mm_move_ss(v, _mm_set_ss(x)); }

static __forceinline void Limit(float& impulse, CollideParams& params) {
    if (!(impulse > params.maxImpulse)) return;
    impulse = params.maxImpulse;
    params.hasReachedMaxImpulse = true;
}

// The impulse in the plane that stops the sliding, not more than the friction allows.
static __forceinline Vector2 FrictionImpulse(const SimpleConstraintInfo& info, __m128 velocity, float maxImpulse) {
    const float m11 = Y(info.inverseMassMatrix[1]);
    const float m12 = Y(info.inverseMassMatrix[2]);
    const float m22 = Z(info.inverseMassMatrix[2]);
    Vector2 impulse;
    impulse.y = (Y(velocity) * m22 - m12 * Z(velocity)) * info.InverseDeterminant12();
    impulse.z = (Z(velocity) * m11 - m12 * Y(velocity)) * info.InverseDeterminant12();
    const float squared = impulse.z * impulse.z + impulse.y * impulse.y;
    const float maxSquared = maxImpulse * maxImpulse;
    if (squared > maxSquared) {
        const float part = Sqrt(maxSquared / squared);
        impulse.y *= part;
        impulse.z *= part;
    }
    return impulse;
}

// The bodies slide: first an impulse along the normal, then the friction it gives, then along the normal what that has changed.
static __forceinline __m128 SlidingImpulse(const SimpleConstraintInfo& info, CollideParams& params, __m128 wanted, float bounce) {
    const float slidingBefore = Y(wanted) * Y(wanted) + Z(wanted) * Z(wanted);
    float first = X(wanted) * info.NormalMass();
    Limit(first, params);
    __m128 left = _mm_sub_ps(wanted, Scale(info.inverseMassMatrix[0], first));

    const Vector2 friction = FrictionImpulse(info, left, first * params.friction);
    left = _mm_sub_ps(left, Scale(info.inverseMassMatrix[1], friction.y));
    left = _mm_sub_ps(left, Scale(info.inverseMassMatrix[2], friction.z));

    float second = (X(left) - bounce) * info.NormalMass();
    if (!(second >= 0.0f)) second = 0.0f;
    if (second + first > params.maxImpulse) {
        params.hasReachedMaxImpulse = true;
        second = params.maxImpulse - first;
    }
    left = _mm_sub_ps(left, Scale(info.inverseMassMatrix[0], second));

    float sliding = Y(left) * Y(left) + Z(left) * Z(left);
    if (sliding >= slidingBefore) sliding = slidingBefore;
    float total = (second + first) + (Sqrt(sliding) * info.NormalMass()) * params.extraSlope;
    Limit(total, params);
    return _mm_set_ps(0.0f, friction.z, friction.y, total);
}

extern "C" float sub_140c27ce0(const SimpleConstraintInfo* info, CollideParams* params, BodyVelocity* velocityA, BodyVelocity* velocityB) {
    if (!HK_flyingcolors_constraintutil) {
        hkpProcessFlyingColors(&HK_flyingcolors_constraintutil);
        if (!HK_flyingcolors_constraintutil) return 0.0f;
    }
    __m128 velocity;
    hkSimpleConstraintUtil_getPointVelocity(info, velocityA, velocityB, &velocity);
    const float external = params->externalSeparatingVelocity;
    if (X(velocity) > external) {
        velocity = WithX(velocity, external);
        if (external >= params->extraSeparatingVelocity) return 0.0f;
    }
    const __m128 stopping = Negate(velocity);
    const float bounce = X(stopping) * params->restitution;
    const __m128 wanted = WithX(stopping, X(stopping) + (bounce + params->extraSeparatingVelocity));

    __m128 impulse = Rotate(info->massMatrix, wanted);  // all three directions at once: the bodies stick
    params->hasReachedMaxImpulse = false;
    if (X(impulse) > params->maxImpulse) {
        params->hasReachedMaxImpulse = true;
        impulse = Scale(impulse, params->maxImpulse / X(impulse));
    }
    const __m128 squares = _mm_mul_ps(impulse, impulse);
    const bool isInCone = !(Z(squares) + Y(squares) > (params->friction * params->friction) * X(squares)) && X(impulse) >= 0.0f;
    if (!isInCone) impulse = SlidingImpulse(*info, *params, wanted, bounce);
    ApplyImpulseToVelocities(info, &impulse, velocityA, velocityB);
    return X(impulse);
}
