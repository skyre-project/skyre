// name: hkSimpleContactConstraintDataBuildJacobian  // src: LE_MAP (confidence: high) (the one callee of its callers that the call graph leaves without a name)
// Writes the solver's elements for a contact of two bodies: one for each contact point (points that are solved in pairs share
// one), then, if the last step pressed the bodies together, the friction at the middle of the points: against rolling, against
// sliding and, with several points, against turning around the normal.
#include <float.h>
#include "havok_contact_atom.h"
#include "havok_jacobian_solver.h"
#include "havok_linear_jacobian.h"
#include "types/hkpConstraintQueryIn.h"
#include "global_names.h"  // global names

extern "C" const float DAT_1419ba8c0[256];  // friction and largest impulse are stored in a byte: 0, 0.01, 0.02, 0.03 ...
extern "C" const __m128 DAT_14325a850[4];  // the identity transform
extern "C" float DAT_1420c6f50;  // 1: how fast bodies may be pushed apart that overlap
extern "C" float DAT_1420c6f54;  // 0.05: how much of the error of earlier steps is removed in a step

namespace {
using namespace jacobians;
using havok::ContactPointProperties;
using linear_jacobian::SetW;
using linear_jacobian::SolverBody;
using linear_jacobian::Sum4;

constexpr unsigned char kContactIsDisabled = 8;  // hkpContactPointProperties::CONTACT_IS_DISABLED
constexpr unsigned short kRadiusIsOld = 4;  // ContactFriction::radius has to be computed again
constexpr float kNoContactDistance = 1.8446727e19f;  // HK_REAL_HIGH
constexpr float kPairCoupling = 0.99f;  // less than 1, so that two equal points can be solved
constexpr float kAllNormalsAreSame = 0.9999f;
constexpr float kMinLengthSquared = 0.1f;
constexpr float kMinNormalLengthSquared = 0.9f;
constexpr float kMinRadius = 1e-6f;

struct ContactPoint : ContactPointProperties {  // hkpContactPointProperties with all fields
    float correction;  // 18  how much the distance was changed for the solver

    __forceinline float& Impulse() { return ((float*)&solverResults)[0]; }
    __forceinline float SolverData() { return ((float*)&solverResults)[1]; }
};
struct ContactFriction {  // hkpSimpleContactConstraintDataInfo, as the solver uses it
    unsigned short flags;               // 00
    unsigned short axis;                // 02  the coordinate axis that the directions of friction come from
    float radius;                       // 04  of the contact: how far the points are from their middle
    short rollingMultiplier;            // 08  hkHalf: the upper half of a float
    short unk0A;                        // 0A
    short rollingVelocity[2];           // 0C  hkHalf
    float unk10;                        // 10
    float turningVelocity;              // 14
    float slidingVelocity[2];           // 18
};
static_assert(offsetof(ContactPoint, correction) == 0x18 && offsetof(ContactFriction, slidingVelocity) == 0x18 && sizeof(ContactFriction) == 0x20, "contact layout");

// What follows the numbers of an element: where the solver stores the impulses.
struct BodiesElement {
    float type;                         // 00  byte 1: the striding of the properties
    unsigned short accumulatorA;        // 04
    unsigned short accumulatorB;        // 06
    ContactPoint* properties;           // 08
    hkpConstraintInstance* constraint;  // 10
    unsigned long long pad18;           // 18
};
struct RollingFrictionElement {  // an AngularFriction2DRow
    AngularRow rows[2];                 // 00
    float maxImpulse;                   // 40
    float unk44;                        // 44
    ContactFriction* results;           // 48
    short multiplier;                   // 50
    short pad52[7];                     // 52
};
struct SlidingFrictionElement {  // a Friction2DRow
    LinearRow rows[2];                  // 00
    float coupling;                     // 60
    float maxImpulse;                   // 64
    ContactFriction* results;           // 68
};
struct FrictionElement {  // a Friction3DRow
    LinearRow rows[2];                  // 00
    AngularRow turn;                    // 60
    float coupling;                     // 80
    float maxImpulse;                   // 84
    float radius;                       // 88
    float unk8C;                        // 8C
    ContactFriction* results;           // 90
    unsigned long long pad98;           // 98
};
static_assert(sizeof(BodiesElement) == 0x20 && sizeof(RollingFrictionElement) == sizeof(AngularFriction2DRow), "element layout");
static_assert(sizeof(SlidingFrictionElement) == sizeof(Friction2DRow) && sizeof(FrictionElement) == sizeof(Friction3DRow), "element layout");
static_assert(offsetof(FrictionElement, results) == 0x90, "element layout");

// The type is the lowest byte of the first number, which must not become a denormal number by it.
__forceinline void SetType(void* element, Type type) {
    *(float*)element += FLT_EPSILON;
    *(unsigned char*)element = (unsigned char)type;
}

__forceinline float FromHalf(short half) {
    union {
        int bits;
        float value;
    } number;
    number.bits = half << 16;
    return number.value;
}

struct Builder {
    const hkpConstraintQueryIn* query;
    const SolverBody& a;
    const SolverBody& b;

    // Along an axis at a point. The wanted velocity is still missing.
    __forceinline void SetRow(LinearRow& row, __m128 axis, __m128 point) const {
        row.axis = axis;
        const __m128 angularA = Rotate(a.toBody, Cross(_mm_sub_ps(point, a.centerOfMass), axis));
        const __m128 angularB = Rotate(b.toBody, Cross(axis, _mm_sub_ps(point, b.centerOfMass)));
        row.angularA = angularA;
        row.angularB = angularB;
        const __m128 turning = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angularA, angularA), a.inverseMasses), _mm_mul_ps(_mm_mul_ps(angularB, angularB), b.inverseMasses));
        const float inverseMass = Sum4(WithW(turning, _mm_add_ps(a.inverseMasses, b.inverseMasses))) + FLT_EPSILON;
        SetW(row.angularB, inverseMass);
        SetW(row.angularA, query->virtMassFactor / inverseMass);
    }

    // Around an axis. `error` comes from the step before.
    __forceinline void SetRow(AngularRow& row, __m128 axis, float error) const {
        const __m128 angularA = Rotate(a.toBody, axis);
        const __m128 angularB = Rotate(b.toBody, Negate(axis));
        row.angularA = angularA;
        row.angularB = angularB;
        const __m128 turning = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angularA, angularA), a.inverseMasses), _mm_mul_ps(_mm_mul_ps(angularB, angularB), b.inverseMasses));
        SetW(row.angularA, query->virtMassFactor / (Sum3(turning) + FLT_EPSILON));
        SetW(row.angularB, error * query->frictionRhsFactor);
    }

    // Two rows that are solved together: turns their inverse masses into the inverse of the matrix they make. Returns what is
    // outside its diagonal.
    __forceinline float CoupleRows(LinearRow& first, LinearRow& second, float strength) const {
        const __m128 axes = _mm_mul_ps(first.axis, second.axis);
        const __m128 turning = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(second.angularB, first.angularB), b.inverseMasses),
                                          _mm_mul_ps(_mm_mul_ps(second.angularA, first.angularA), a.inverseMasses));
        const __m128 moving = _mm_add_ps(_mm_mul_ps(Splat<3>(b.inverseMasses), axes), _mm_mul_ps(Splat<3>(a.inverseMasses), axes));
        const float coupling = Sum3(_mm_add_ps(turning, moving)) * strength;
        const float inverse1 = W(first.angularB);
        const float inverse2 = W(second.angularB);
        const float scale = query->virtMassFactor / (inverse2 * inverse1 - coupling * coupling);
        SetW(first.angularB, scale * inverse2);
        SetW(second.angularB, scale * inverse1);
        return -(scale * coupling);
    }
};

// The distance the solver shall work with. Bodies that overlap are pushed apart slowly: the part of the error that is left for
// later steps is remembered in the contact point.
__forceinline float CorrectedDistance(ContactPoint& point, float distance, float maxCorrection) {
    const float oldCorrection = point.correction;
    distance -= oldCorrection;
    const float overlap = -point.SolverData() - distance;
    float step = -(oldCorrection * DAT_1420c6f54);
    if (step >= maxCorrection) step = maxCorrection;
    float correction = oldCorrection + step;
    distance -= step;
    if (overlap > step * 2.0f + maxCorrection) {
        correction -= overlap;
        distance += overlap;
    }
    point.correction = correction >= -FLT_EPSILON ? -FLT_EPSILON : correction;
    return distance;
}

// The index of the smallest lane of a vector without negative lanes.
__forceinline int SmallestLane(__m128 v) {
    if (X(v) >= Y(v)) return Z(v) > Y(v) ? 1 : 2;
    return Z(v) > X(v) ? 0 : 2;
}
}  // namespace

extern "C" void sub_140c243c0(hkpSimpleContactConstraintAtom* atom, const hkpConstraintQueryIn* query, bool withBodies, char** elements) {
    const Builder builder = {query, *(const SolverBody*)query->bodyA, *(const SolverBody*)query->bodyB};
    const int numPoints = atom->numContactPoints;
    const int striding = atom->contactPointPropertiesStriding;
    const __m128* points = (const __m128*)havok::ContactPoints(atom);  // two vectors each: position; normal and distance
    char* properties = (char*)havok::PropertiesOf(atom, 0);
    const float inverseCount = 1.0f / (float)numPoints;

    char* next = *elements;
    if (withBodies) {
        auto* bodies = (BodiesElement*)next;
        bodies->accumulatorA = query->accumulatorAIndex;
        bodies->accumulatorB = query->accumulatorBIndex;
        bodies->properties = (ContactPoint*)properties;
        bodies->constraint = query->constraintInstance;
        SetType(bodies, Type::Bodies);
        ((unsigned char*)bodies)[1] = striding;
        next += sizeof(BodiesElement);
    }

    __m128 positionSum = _mm_setzero_ps();
    __m128 normalSum = _mm_setzero_ps();
    float frictionSum = 0.0f;
    float impulseSum = 0.0f;
    int i = 0;
    do {  // an atom without points is never given to the solver
        ContactPoint& point = *(ContactPoint*)(properties + i * striding);
        const __m128 position = points[2 * i];
        const __m128 normal = points[2 * i + 1];
        const bool isSecondOfPair = (point.flags & havok::kContactUsesSolverPath2) != 0;

        auto* row = (LinearRow*)next;
        builder.SetRow(*row, normal, position);
        impulseSum += point.Impulse();
        frictionSum += str_Empty_11[point.friction];
        const float distance = (point.flags & kContactIsDisabled) ? kNoContactDistance : W(normal);
        SetW(row->axis, -CorrectedDistance(point, distance, DAT_1420c6f50 * query->frameDeltaTime) * query->rhsFactor);
        positionSum = _mm_add_ps(positionSum, position);
        normalSum = _mm_add_ps(normalSum, normal);

        if (isSecondOfPair) {
            auto* pair = (ContactPairRow*)(row - 1);
            pair->coupling = builder.CoupleRows(pair->rows[0], pair->rows[1], kPairCoupling);
            SetType(pair, Type::ContactPair);
            next = (char*)(pair + 1);
        } else {
            SetType(row, Type::Contact);
            if (point.maxImpulse != 0) {
                SetType(row, Type::ContactForceLimit);
                SetW(row->angularB, str_Empty_11[point.maxImpulse]);
            }
            next = (char*)(row + 1);
        }
    } while (++i < numPoints);

    float friction = frictionSum * impulseSum * inverseCount;
    if (!(friction > 0.0f)) {
        *elements = next;
        return;
    }

    __m128 normal = points[1];
    const float lengthSquared = Dot3(normalSum, normalSum);
    if (!(inverseCount * inverseCount * lengthSquared > kAllNormalsAreSame)) {
        if (lengthSquared > kMinLengthSquared) {
            normal = _mm_mul_ps(normalSum, _mm_set1_ps(FastReciprocalSqrt(lengthSquared)));
        } else if (!(Dot3(normal, normal) >= kMinNormalLengthSquared)) {
            friction = 0.0f;
            normal = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
        }
    }

    // two directions at right angles to the normal; they stay the same as long as that is possible, for the velocities that
    // the last step has left belong to them
    auto* data = (ContactFriction*)&atom->info;
    __m128 direction2 = Cross(hkTransformIdentity[data->axis], normal);
    if (!(Dot3(direction2, direction2) > kMinLengthSquared)) {
        data->axis = SmallestLane(Abs(normal));
        data->slidingVelocity[0] = data->slidingVelocity[1] = 0.0f;
        data->rollingVelocity[0] = data->rollingVelocity[1] = 0;
        direction2 = Cross(hkTransformIdentity[data->axis], normal);
    }
    const float rollingFriction = FromHalf(data->rollingMultiplier) * friction;
    direction2 = _mm_mul_ps(direction2, _mm_set1_ps(FastReciprocalSqrt(Dot3(direction2, direction2))));
    const __m128 direction1 = Cross(normal, direction2);
    const __m128 middle = _mm_mul_ps(positionSum, _mm_set1_ps(inverseCount));

    if (rollingFriction > 0.0f) {
        auto* rolling = (RollingFrictionElement*)next;
        builder.SetRow(rolling->rows[0], direction1, FromHalf(data->rollingVelocity[0]));
        builder.SetRow(rolling->rows[1], direction2, FromHalf(data->rollingVelocity[1]));
        rolling->maxImpulse = query->invNumStepsTimesMicroSteps * rollingFriction;
        rolling->results = data;
        rolling->multiplier = data->rollingMultiplier;
        SetType(rolling, Type::AngularFriction2D);
        next += sizeof(RollingFrictionElement);
    }

    auto* sliding = (SlidingFrictionElement*)next;
    builder.SetRow(sliding->rows[0], direction1, middle);
    SetW(sliding->rows[0].axis, data->slidingVelocity[0] * query->frictionRhsFactor);
    builder.SetRow(sliding->rows[1], direction2, middle);
    SetW(sliding->rows[1].axis, data->slidingVelocity[1] * query->frictionRhsFactor);
    const float coupling = builder.CoupleRows(sliding->rows[0], sliding->rows[1], 1.0f);
    const float maxImpulse = friction * query->invNumStepsTimesMicroSteps;
    sliding->coupling = coupling;
    sliding->maxImpulse = maxImpulse;
    sliding->results = data;
    SetType(sliding, Type::Friction2D);
    *elements = (char*)(sliding + 1);

    if (numPoints <= 1) return;
    if (data->flags & kRadiusIsOld) {
        float distanceSum = 0.0f;
        for (int k = 0; k < numPoints; ++k) {
            const __m128 fromMiddle = _mm_sub_ps(points[2 * k], middle);
            distanceSum += Sqrt(Dot3(fromMiddle, fromMiddle));
        }
        data->radius = inverseCount * distanceSum;
        if (!(data->radius >= kMinRadius)) return;
        data->flags &= ~kRadiusIsOld;
    }

    // the same element again, with friction against turning
    auto* all = (FrictionElement*)sliding;
    builder.SetRow(all->turn, normal, data->turningVelocity);
    SetW(all->turn.angularA, 1.0f / data->radius * W(all->turn.angularA));
    all->coupling = coupling;
    all->maxImpulse = maxImpulse;
    all->radius = data->radius;
    all->results = data;
    SetType(all, Type::Friction3D);
    *elements = (char*)(all + 1);
}
