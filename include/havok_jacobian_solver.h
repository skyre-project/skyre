// havok_jacobian_solver.h -- the elements of Havok's constraint solver and what the solver does with each of them.
// An element says how two bodies may not move against each other. The solver finds the impulse that corrects their velocities
// and adds it to both of them. The sums of the impulses are kept ("results"): some elements limit them, and they are reported.
// Layouts from the code that uses them (src: GUESS (confidence: medium)). sub_140c12e20, which does many passes, has the same
// code inlined.
#pragma once
#include <float.h>
#include <math.h>
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkpSolverInfo.h"

namespace jacobians {

using namespace hksimd;

enum class Type : signed char {  // the names are ours  // src: GUESS (confidence: medium)
    End = 0x00,
    Bodies = 0x01,
    Jump = 0x02,
    Padding = 0x03,
    Linear = 0x05,
    LinearFriction = 0x06,
    LinearSoft = 0x07,
    LinearLimits = 0x08,
    LinearForceLimit = 0x09,
    LinearMotor = 0x0A,
    Pulley = 0x0B,
    Angular = 0x0C,
    AngularLimits = 0x0D,
    AngularForceLimit = 0x0E,
    AngularMotor = 0x0F,
    BallSocket = 0x10,
    Contact = 0x11,
    Contact2 = 0x12,
    ContactForceLimit = 0x13,
    ContactForceLimit2 = 0x14,
    ContactPair = 0x15,
    ContactPair2 = 0x16,
    Friction2D = 0x17,
    Friction3D = 0x18,
    AngularFriction2D = 0x19,
    SetMasses = 0x1A,
    AddVelocity = 0x1B,
    AddSurfaceVelocity = 0x1C,
    BallSocketChain = 0x1E,
    Chain3Rows = 0x1F,
    PoweredChain = 0x20,
};

// hkpVelocityAccumulator: a body while its velocities are being solved. Angular values are in the frame of its inertia.
struct Body {
    __m128 unk00;
    __m128 linear;          // 10
    __m128 angular;         // 20
    __m128 inverseMasses;   // 30  inverse inertia; w: inverse mass
    __m128 linearEarlier;   // 40  the part of the velocity that earlier steps have made
    __m128 angularEarlier;  // 50
    __m128 orientation;     // 60
    __m128 centerOfMass;    // 70
};
static_assert(sizeof(Body) == 0x80 && offsetof(Body, centerOfMass) == 0x70, "hkpVelocityAccumulator layout");

struct Bodies {
    Body* a;
    Body* b;
};

struct Step {
    int index;              // 00
    float correctionScale;  // 04  1 for the very first pass, else 0
};
static_assert(sizeof(Step) == 8, "solver step layout");

// ---- The elements ------------------------------------------------------------------------------------------------------------
// The first byte of every element is its type: the lowest byte of the first float, too small a part to matter there.

struct LinearRow {
    __m128 axis;      // 00  w: the velocity along it that is wanted
    __m128 angularA;  // 10  the turning effect on body A; w: the mass that the axis meets
    __m128 angularB;  // 20
    float Wanted() const { return W(axis); }
    float Mass() const { return W(angularA); }
};
struct AngularRow {
    __m128 angularA;  // 00  w: the mass
    __m128 angularB;  // 10  w: the velocity that is wanted
    float Wanted() const { return W(angularB); }
    float Mass() const { return W(angularA); }
};
struct LimitedLinearRow : LinearRow {  // w of angularB: the largest impulse
    float MaxImpulse() const { return W(angularB); }
};
struct LinearFrictionRow : LimitedLinearRow {};
struct ContactRow : LinearRow {};
struct ContactForceLimitRow : LimitedLinearRow {};
static_assert(sizeof(LinearRow) == 0x30 && sizeof(AngularRow) == 0x20 && sizeof(ContactForceLimitRow) == 0x30, "jacobian layout");

// These follow one of the rows above; the offsets are from its end.
struct LinearSoftRow : LinearRow {
    float tau;      // 00
    float damping;  // 04
    float unk08[2];
};
template <class Row> struct LimitsRow : Row {
    float lower, upper;  // 00  velocities
    float tau;           // 08  only for the angular one
    float unk0C;
};
template <class Row> struct ForceLimitRow : Row {
    float maxImpulse;  // 00
    float unk04[3];
};
template <class Row> struct MotorRow : Row {
    float maxImpulse, minImpulse;  // 00
    float correction;              // 08  of the wanted velocity
    float tau;                     // 0C
    float damping;                 // 10
    float unk14[3];
};
struct PulleyRow {
    __m128 axisA;     // 00  w: the velocity that is wanted
    __m128 axisB;     // 10
    AngularRow turn;  // 20  w of angularA: the mass
};
static_assert(sizeof(LinearSoftRow) == 0x40 && sizeof(LimitsRow<LinearRow>) == 0x40, "jacobian layout");
static_assert(sizeof(ForceLimitRow<LinearRow>) == 0x40 && sizeof(MotorRow<LinearRow>) == 0x50, "jacobian layout");
static_assert(sizeof(LimitsRow<AngularRow>) == 0x30 && sizeof(ForceLimitRow<AngularRow>) == 0x30, "jacobian layout");
static_assert(sizeof(MotorRow<AngularRow>) == 0x40 && sizeof(PulleyRow) == 0x40, "jacobian layout");

struct BallSocketRow {
    float unk00[4];
    __m128 pivotA;     // 10  direction from the center of mass; w: the distance
    __m128 pivotB;     // 20
    float tau;         // 30
    float maxImpulse;  // 34
    float turningA;    // 38  factors for the turning effect
    float turningB;    // 3C
};
// Two rows that influence each other. Here w of angularB is the mass for solving them together, w of angularA the one for
// solving one alone.
struct ContactPairRow {
    LinearRow rows[2];
    float coupling;    // 60
    float maxImpulse;  // 64  only for friction
    float unk68[2];
    float PairMass(int i) const { return W(rows[i].angularB); }
};
struct Friction2DRow : ContactPairRow {};
struct Friction3DRow {
    LinearRow rows[2];
    AngularRow turn;      // 60
    float coupling;       // 80
    float maxImpulse;     // 84
    float turningFactor;  // 88
    float unk8C[5];
    float PairMass(int i) const { return W(rows[i].angularB); }
};
struct AngularFriction2DRow {
    AngularRow rows[2];
    float maxImpulse;  // 40
    float unk44[7];
};
static_assert(offsetof(BallSocketRow, turningB) == 0x3C && sizeof(BallSocketRow) == 0x40, "jacobian layout");
static_assert(offsetof(ContactPairRow, maxImpulse) == 0x64 && sizeof(Friction2DRow) == 0x70, "jacobian layout");
static_assert(offsetof(Friction3DRow, turningFactor) == 0x88 && sizeof(Friction3DRow) == 0xA0, "jacobian layout");
static_assert(offsetof(AngularFriction2DRow, maxImpulse) == 0x40 && sizeof(AngularFriction2DRow) == 0x60, "jacobian layout");

// ---- Velocities and impulses -------------------------------------------------------------------------------------------------

__forceinline float Sum3(__m128 v) { return Z(v) + (Y(v) + X(v)); }
__forceinline float Max(float a, float b) { return a > b ? a : b; }
__forceinline float Min(float a, float b) { return a < b ? a : b; }

// How fast the bodies move against each other along a row; the lanes x, y and z are still to be added up.
__forceinline __m128 Motion(const AngularRow& row, __m128 angularA, __m128 angularB) {
    return _mm_add_ps(_mm_mul_ps(row.angularB, angularB), _mm_mul_ps(row.angularA, angularA));
}
__forceinline __m128 Motion(const LinearRow& row, __m128 linear, __m128 angularA, __m128 angularB) {
    const __m128 turning = _mm_add_ps(_mm_mul_ps(row.angularB, angularB), _mm_mul_ps(row.angularA, angularA));
    return _mm_add_ps(turning, _mm_mul_ps(row.axis, linear));
}

__forceinline float Velocity(const AngularRow& row, Bodies on) { return Sum3(Motion(row, on.a->angular, on.b->angular)); }
__forceinline float Velocity(const LinearRow& row, Bodies on) {
    return Sum3(Motion(row, _mm_sub_ps(on.a->linear, on.b->linear), on.a->angular, on.b->angular));
}
template <class Row> __forceinline float Error(const Row& row, Bodies on) { return row.Wanted() - Velocity(row, on); }

// The velocity with one factor for what earlier steps have made of it and another for the rest.
__forceinline float SoftVelocity(const AngularRow& row, Bodies on, float earlierFactor, float newFactor) {
    const Body &a = *on.a, &b = *on.b;
    const __m128 earlier = Motion(row, a.angularEarlier, b.angularEarlier);
    const __m128 added = Motion(row, _mm_sub_ps(a.angular, a.angularEarlier), _mm_sub_ps(b.angular, b.angularEarlier));
    return Sum3(_mm_add_ps(Scale(earlier, earlierFactor), Scale(added, newFactor)));
}
__forceinline float SoftVelocity(const LinearRow& row, Bodies on, float earlierFactor, float newFactor) {
    const Body &a = *on.a, &b = *on.b;
    const __m128 earlier = Motion(row, _mm_sub_ps(a.linearEarlier, b.linearEarlier), a.angularEarlier, b.angularEarlier);
    const __m128 added = Motion(row, _mm_sub_ps(_mm_sub_ps(a.linear, a.linearEarlier), _mm_sub_ps(b.linear, b.linearEarlier)),
                                _mm_sub_ps(a.angular, a.angularEarlier), _mm_sub_ps(b.angular, b.angularEarlier));
    return Sum3(_mm_add_ps(Scale(earlier, earlierFactor), Scale(added, newFactor)));
}

__forceinline void Push(__m128& velocity, __m128 change) { velocity = _mm_add_ps(velocity, change); }
__forceinline void Pull(__m128& velocity, __m128 change) { velocity = _mm_sub_ps(velocity, change); }

__forceinline void Apply(const AngularRow& row, Bodies on, float impulse, float& result) {
    Push(on.a->angular, _mm_mul_ps(row.angularA, Scale(on.a->inverseMasses, impulse)));
    Push(on.b->angular, _mm_mul_ps(row.angularB, Scale(on.b->inverseMasses, impulse)));
    result += impulse;
}
__forceinline void ApplyLinear(__m128 axisA, __m128 axisB, Bodies on, float impulse) {
    Push(on.a->linear, _mm_mul_ps(axisA, Splat<3>(Scale(on.a->inverseMasses, impulse))));
    Pull(on.b->linear, _mm_mul_ps(axisB, Splat<3>(Scale(on.b->inverseMasses, impulse))));
}
__forceinline void Apply(const LinearRow& row, Bodies on, float impulse, float& result) {
    ApplyLinear(row.axis, row.axis, on, impulse);
    Apply(AngularRow{row.angularA, row.angularB}, on, impulse, result);
}

// ---- One function for each element -------------------------------------------------------------------------------------------
// results[0] is the sum of the impulses. What the other results are is said where they are written.

__forceinline void Solve(const LinearRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    Apply(row, on, row.Mass() * Error(row, on), results[0]);
}
__forceinline void Solve(const AngularRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    Apply(row, on, row.Mass() * Error(row, on), results[0]);
}
__forceinline void Solve(const PulleyRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const __m128 moving = _mm_sub_ps(_mm_mul_ps(row.axisA, on.a->linear), _mm_mul_ps(row.axisB, on.b->linear));
    const float velocity = Sum3(_mm_add_ps(Motion(row.turn, on.a->angular, on.b->angular), moving));
    const float impulse = row.turn.Mass() * (W(row.axisA) - velocity);
    ApplyLinear(row.axisA, row.axisB, on, impulse);
    Apply(row.turn, on, impulse, results[0]);
}

// The sum of the impulses stays between -limit and limit.
__forceinline void Solve(const LinearFrictionRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const float limit = row.MaxImpulse();
    const float impulse = Max((0.0f - limit) - results[0], row.Mass() * Error(row, on));
    Apply(row, on, Min(limit - results[0], impulse), results[0]);
}

// Bodies in contact can only push each other: the sum of the impulses does not become negative.
__forceinline void Solve(const ContactRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    Apply(row, on, Max(0.0f - results[0], row.Mass() * Error(row, on)), results[0]);
}
__forceinline void Solve(const ContactForceLimitRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const float impulse = Max(0.0f - results[0], row.Mass() * Error(row, on));
    Apply(row, on, Min(row.MaxImpulse() - results[0], impulse), results[0]);
}

__forceinline void Solve(const LinearSoftRow& row, Bodies on, const hkpSolverInfo& info, Step, float* results) {
    const float velocity = SoftVelocity(row, on, row.tau * info.invIntegrateVelocityFactor.x, row.damping);
    Apply(row, on, (row.Wanted() * row.tau - velocity) * row.Mass(), results[0]);
}

// Something is done only when a limit is passed.
__forceinline void Solve(const LimitsRow<LinearRow>& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const float negativeSum = -results[0];
    const float error = Error(row, on);
    const float atLower = (error - row.lower) * row.Mass();
    const float atUpper = (error - row.upper) * row.Mass();
    if (atLower > negativeSum)
        Apply(row, on, atLower, results[0]);
    if (!(atUpper >= negativeSum))
        Apply(row, on, atUpper, results[0]);
}
__forceinline void Solve(const LimitsRow<AngularRow>& row, Bodies on, const hkpSolverInfo& info, Step, float* results) {
    const float velocity = SoftVelocity(row, on, row.tau * info.invIntegrateVelocityFactor.x, info.damping);
    const float error = row.Wanted() * row.tau - velocity;
    const float atLower = (error - row.lower) * row.Mass();
    const float atUpper = (error - row.upper) * row.Mass();
    if (atLower > -results[0])
        Apply(row, on, atLower, results[0]);
    else if (!(atUpper >= -results[0]))
        Apply(row, on, atUpper, results[0]);
}

// The impulse of one pass is limited. results[1]: which part of it was used.
template <class Row>
__forceinline void Solve(const ForceLimitRow<Row>& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    float impulse = row.Mass() * Error(row, on);
    if (fabsf(impulse) > row.maxImpulse) {
        const float part = row.maxImpulse / fabsf(impulse);
        results[1] = part;
        impulse *= part;
    } else {
        results[1] = 1.0f;
    }
    Apply(row, on, impulse, results[0]);
}

// results[1]: which part of the impulse was used; results[2]: how the wanted velocity has been corrected.
template <class Row>
__forceinline void Solve(const MotorRow<Row>& row, Bodies on, const hkpSolverInfo& info, Step step, float* results) {
    const float correction = step.correctionScale * row.correction + results[2];
    results[2] = correction;
    const float velocity = SoftVelocity(row, on, row.tau * info.invIntegrateVelocityFactor.x, row.damping);
    float impulse = (row.tau * (correction + row.Wanted()) - velocity) * row.Mass();
    if (impulse > row.maxImpulse) {
        results[1] = row.maxImpulse / impulse;
        impulse = row.maxImpulse;
    } else if (impulse >= row.minImpulse) {
        results[1] = 1.0f;
    } else {
        results[1] = row.minImpulse / impulse;
        impulse = row.minImpulse;
    }
    Apply(row, on, impulse, results[0]);
}

// Two contact points at once. When one of them would have to pull, only one is solved.
__forceinline void Solve(const ContactPairRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const LinearRow &first = row.rows[0], &second = row.rows[1];
    const float error0 = Error(first, on);
    const float error1 = Error(second, on);
    const float impulse0 = error0 * row.PairMass(0) + error1 * row.coupling;
    const float impulse1 = error1 * row.PairMass(1) + error0 * row.coupling;
    if (impulse0 > -results[0]) {
        if (impulse1 > -results[1]) {
            Apply(first, on, impulse0, results[0]);
            Apply(second, on, impulse1, results[1]);
            return;
        }
    } else {
        const float alone = error1 * second.Mass();
        if (alone > -results[1]) {
            Apply(second, on, alone, results[1]);
            return;
        }
    }
    Apply(first, on, Max(0.0f - results[0], first.Mass() * error0), results[0]);
}

// Shortens an impulse in a plane to the longest one that friction allows. Returns which part of it is left.
__forceinline float LimitToCircle(float& impulse0, float& impulse1, float maxImpulse) {
    const float maxSquared = maxImpulse * maxImpulse;
    const float squared = impulse1 * impulse1 + impulse0 * impulse0;
    if (!(squared > maxSquared))
        return 1.0f;
    const float part = Sqrt(maxSquared / squared);
    impulse0 *= part;
    impulse1 *= part;
    return part;
}

// Friction in a plane. results[2]: which part of the impulse was used.
__forceinline void Solve(const Friction2DRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const float error0 = Error(row.rows[0], on);
    const float error1 = Error(row.rows[1], on);
    float impulse0 = error0 * row.PairMass(0) + error1 * row.coupling;
    float impulse1 = error1 * row.PairMass(1) + error0 * row.coupling;
    results[2] = LimitToCircle(impulse0, impulse1, row.maxImpulse);
    Apply(row.rows[0], on, impulse0, results[0]);
    Apply(row.rows[1], on, impulse1, results[1]);
}
__forceinline void Solve(const AngularFriction2DRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    float impulse0 = row.rows[0].Mass() * Error(row.rows[0], on);
    float impulse1 = row.rows[1].Mass() * Error(row.rows[1], on);
    results[2] = LimitToCircle(impulse0, impulse1, row.maxImpulse);
    Apply(row.rows[0], on, impulse0, results[0]);
    Apply(row.rows[1], on, impulse1, results[1]);
}

// Friction in a plane and against turning in it. results[3]: which part of the impulse was used.
__forceinline void Solve(const Friction3DRow& row, Bodies on, const hkpSolverInfo&, Step, float* results) {
    const float error0 = Error(row.rows[0], on);
    const float error1 = Error(row.rows[1], on);
    float impulse0 = error0 * row.PairMass(0) + error1 * row.coupling;
    float impulse1 = error1 * row.PairMass(1) + error0 * row.coupling;
    float turning = Error(row.turn, on) * row.turn.Mass();
    const float squared = (impulse1 * impulse1 + impulse0 * impulse0) + turning * turning;
    if (squared > row.maxImpulse * row.maxImpulse) {
        const float part = (1.0f / Sqrt(squared)) * row.maxImpulse;
        results[3] = part;
        impulse0 *= part;
        impulse1 *= part;
        turning *= part;
    } else {
        results[3] = 1.0f;
    }
    Apply(row.rows[0], on, impulse0, results[0]);
    Apply(row.rows[1], on, impulse1, results[1]);
    Apply(row.turn, on, turning * row.turningFactor, results[2]);
}

}  // namespace jacobians

extern "C" void hkVector4_normalize4(__m128* quaternion);  // 140aa2390: normalizes it
extern "C" void hkQuaternion_setInverseMul(__m128* result, const __m128* a, const __m128* b);  // 140ad71f0: multiplies quaternions

namespace jacobians {

// The two pivots have to be at one place when the step is over. All three directions are solved at once. Unlike the other
// elements this one finds its turning effects itself, from where the bodies will be then.
__forceinline void Solve(const BallSocketRow& row, Bodies on, const hkpSolverInfo& info, Step, float* results) {
    static const __m128 kAxes[3] = {{1.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 1.0f, 0.0f}};
    const __m128 one = _mm_set1_ps(1.0f);
    Body &a = *on.a, &b = *on.b;

    // Where the bodies will be.
    const __m128 earlierFactor = _mm_sub_ps(Vec(info.invIntegrateVelocityFactor), one);
    const __m128 time = _mm_set1_ps(info.deltaTime);
    const __m128 halfTime = _mm_mul_ps(time, _mm_set1_ps(0.5f));
    auto whole = [&](__m128 velocity, __m128 earlier) { return _mm_add_ps(velocity, _mm_mul_ps(earlier, earlierFactor)); };
    const __m128 positionA = _mm_add_ps(a.centerOfMass, _mm_mul_ps(whole(a.linear, a.linearEarlier), time));
    const __m128 positionB = _mm_add_ps(b.centerOfMass, _mm_mul_ps(whole(b.linear, b.linearEarlier), time));
    const __m128 turnA = WithW(_mm_mul_ps(whole(a.angular, a.angularEarlier), halfTime), one);
    const __m128 turnB = WithW(_mm_mul_ps(whole(b.angular, b.angularEarlier), halfTime), one);
    __m128 orientationA, orientationB;
    hkQuaternion_setInverseMul(&orientationA, &a.orientation, &turnA);
    hkQuaternion_setInverseMul(&orientationB, &b.orientation, &turnB);
    hkVector4_normalize4(&orientationA);
    hkVector4_normalize4(&orientationB);

    const __m128 lengthA = Splat<3>(row.pivotA), lengthB = Splat<3>(row.pivotB);
    const __m128 armA = RotateBy(orientationA, row.pivotA);
    const __m128 armB = RotateBy(orientationB, row.pivotB);
    const __m128 gap = _mm_add_ps(_mm_sub_ps(positionB, positionA), _mm_sub_ps(_mm_mul_ps(lengthB, armB), _mm_mul_ps(lengthA, armA)));
    const __m128 error = Scale(gap, row.tau);

    // What an impulse along each axis turns, in the frame of each body's inertia.
    __m128 angularA[3], angularB[3];
    for (int i = 0; i < 3; ++i) {
        angularA[i] = RotateBy(Conjugate(orientationA), Cross(WithW(armA, lengthA), kAxes[i]));
        angularB[i] = RotateBy(Conjugate(orientationB), Cross(WithW(armB, lengthB), kAxes[i]));
    }

    // The inverse of the mass that the pivot has, a symmetric matrix.
    const __m128 inertiaA = Scale(a.inverseMasses, W(row.pivotA) * row.turningA);
    const __m128 inertiaB = Scale(b.inverseMasses, W(row.pivotB) * row.turningB);
    const float inverseMass = W(a.inverseMasses) + W(b.inverseMasses);
    auto turning = [&](int i, int k) {
        return Sum3(_mm_add_ps(_mm_mul_ps(inertiaB, _mm_mul_ps(angularB[i], angularB[k])),
                               _mm_mul_ps(inertiaA, _mm_mul_ps(angularA[i], angularA[k]))));
    };
    const float xy = turning(0, 1), xz = turning(0, 2), yz = turning(1, 2);
    const __m128 column0 = _mm_setr_ps(turning(0, 0) + inverseMass, xy, xz, 0.0f);
    const __m128 column1 = _mm_setr_ps(xy, turning(1, 1) + inverseMass, yz, 0.0f);
    const __m128 column2 = _mm_setr_ps(xz, yz, turning(2, 2) + inverseMass, 0.0f);

    const __m128 cross12 = Cross(column1, column2);
    const float determinant = Dot3(column0, cross12);
    const float scale = FLT_EPSILON < determinant ? X(FastReciprocal(_mm_set1_ps(determinant))) : 0.0f;
    const __m128 mass[3] = {Scale(cross12, scale), Scale(Cross(column2, column0), scale), Scale(Cross(column0, column1), scale)};
    const __m128 impulse = Rotate(mass, error);

    // Retail limits only what the impulse turns, not what it moves.
    const float maxImpulse = Max(row.maxImpulse, FLT_EPSILON);
    const float length = Sqrt(Dot3(impulse, impulse));
    const float divisor = maxImpulse < length ? length : maxImpulse;
    const float part = Min(X(FastReciprocal(_mm_set1_ps(divisor))) * maxImpulse, 1.0f);
    const __m128 limited = Scale(impulse, part);
    const __m128 moving = Rotate(kAxes, impulse);
    Push(a.angular, _mm_mul_ps(a.inverseMasses, Scale(Rotate(angularA, limited), row.turningA)));
    Pull(b.angular, _mm_mul_ps(b.inverseMasses, Scale(Rotate(angularB, limited), row.turningB)));
    Push(a.linear, _mm_mul_ps(Splat<3>(a.inverseMasses), moving));
    Pull(b.linear, _mm_mul_ps(Splat<3>(b.inverseMasses), moving));

    results[0] += X(impulse);
    results[1] += Y(impulse);
    results[2] = results[1];  // as in retail: not the sum for z
}

}  // namespace jacobians
