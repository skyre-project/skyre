// name: hkpConstraintProjectorInternal::project  // src: LE_MAP (?project@hkpConstraintProjectorInternal@@QAEXABV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@PAVhkpRigidBody@@M@Z; called by hkpConstraintProjector::project 1410a2190)
// sub_1410a2a60: Moves the bodies of a set of constraints (a ragdoll) back to where the constraints want them. It copies
// every body once and every constraint, then for each position iteration: keeps a part of the velocities, finds what
// each constraint is off by (pivots that should meet, hinge axes that should line up, limits), corrects the velocities
// for that several times and moves the bodies by them. At last it can move the bodies, from the root outwards, so that
// the pivots meet exactly, and it writes the new places (and damped velocities) back into the rigid bodies.
#include <math.h>
#include "crt_static_once.h"
#include "havok_constraint_projector.h"
#include "havok_map.h"
#include "havok_timer_lists.h"
#include "types/hkpLimitedHingeConstraintData.h"
#include "types/hkpMotion.h"
#include "types/hkpRagdollConstraintData.h"

using Projector = hkpConstraintProjectorInternal;
using BodyData = hkpConstraintProjectorInternal::BodyData;
using ConstraintData = hkpConstraintProjectorInternal::ConstraintData;
using namespace hksimd;

extern "C" {
void hkMatrix3_TransformVector(__m128* result, const __m128* columns, const __m128* vector);  // the matrix times the vector
void hkMatrix3_setMul(__m128* result, const __m128* a, const __m128* b);  // hkMatrix3::setMul
void hkMatrix3_mul_ab1a0(__m128* self, const __m128* m);  // self = self * m
void hkMatrix3_sub(__m128* self, const __m128* m);  // hkMatrix3::sub
void hkMatrix3_add(__m128* self, const __m128* m);  // hkMatrix3::add
void hkMatrix3_setCrossSkewSymmetric(__m128* result, const __m128* v);  // hkMatrix3::setCrossSkewSymmetric
void hkMatrix3_invertSymmetric(__m128* self);  // inverts the matrix
void hkRotation_set(__m128* rotation, const __m128* quaternion);  // the rotation of a quaternion
void hkQuaternion_setAxisAngle(__m128* quaternion, const __m128* axis, float angle);  // the turn about an axis
void hkQuaternion_setMul_a2410(__m128* result, const __m128* a, const __m128* b);  // hkQuaternion::setMul
void hkVector4_normalize4(__m128* quaternion);  // normalizes it
void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* map, void* allocator, int count);  // hkMap::reserve
bool* hkpConstraintPivotsUtil_constraintSupportsPivotGetSet(bool* result, const hkpConstraintData* data);  // hkpConstraintPivotsUtil::constraintSupportsPivotGetSet
void hkpConstraintInstance_getPivotsInWorld(const hkpConstraintInstance* instance, __m128* pivotA, __m128* pivotB);  // getPivotsInWorld
unsigned char* hkpEntity_isActive(hkpEntity* entity, unsigned char* result);  // is the body active
void hkpRigidBody_setPosition_4cef0(hkpRigidBody* body, const __m128* position, const __m128* rotation);  // sets place and rotation
void sub_1410a2960(BodyData* self, hkpRigidBody* body, float velocityFactor);  // BodyData::initialize
void hkAlgorithm_bubbleSort(ConstraintData* items, int count, bool (*isLess)(const ConstraintData*, const ConstraintData*));  // hkAlgorithm::bubbleSort
bool hkpConstraintProjectorInternal_compareError(const ConstraintData* a, const ConstraintData* b);  // the orders of Sort: compareError
bool hkpConstraintProjectorInternal_compareMass(const ConstraintData* a, const ConstraintData* b);  // compareMass
bool sub_1410a27a0(const ConstraintData* a, const ConstraintData* b);  // compareDeterministic
float acosf_a98fa(float x);  // acosf
float crt_sinf(float x);  // sinf
float crt_cosf(float x);  // cosf

extern int DAT_143338810;  // the guard of the matrix below, whose constructor does nothing
extern const __m128 DAT_1433387e0;  // a matrix of zeros (never written)
extern const __m128 DAT_1433387f0;
extern const __m128 DAT_143338800;
}

namespace {

__forceinline void SetZero(__m128* matrix) {
    InitStaticOnce(&DAT_143338810, [] {});
    matrix[0] = DAT_1433387e0;
    matrix[1] = DAT_1433387f0;
    matrix[2] = DAT_143338800;
}
__forceinline void Copy(__m128* to, const __m128* from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
__forceinline void Transpose(__m128* to, const __m128* m) {
    const __m128 low = _mm_unpacklo_ps(m[0], m[1]);
    const __m128 row0 = _mm_movelh_ps(low, m[2]);
    to[0] = row0;
    to[1] = _mm_shuffle_ps(_mm_movehl_ps(row0, low), m[2], _MM_SHUFFLE(3, 1, 1, 0));
    to[2] = _mm_shuffle_ps(_mm_unpackhi_ps(m[0], m[1]), m[2], _MM_SHUFFLE(3, 2, 1, 0));
}
__forceinline hkpMotion* MotionOf(hkpRigidBody* body) { return &body->motion; }

template <int kElementBytes, class Array>
__forceinline void Reserve(Array& array, int count) {
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count) hkArrayUtil_reserve(havok::ContainerHeap(), &array, count < 2 * capacity ? 2 * capacity : count, kElementBytes);
}

// The angle of a cosine; 0 or pi when it is out of range.
__forceinline float SafeAcos(float cosine) {
    if (fabsf(cosine) >= 1.0f) return cosine > 0.0f ? 0.0f : 3.14159274f;
    return acosf_a98fa(cosine);
}
__forceinline bool IsPositive(__m128 v) { return (_mm_movemask_ps(_mm_sub_ps(_mm_setzero_ps(), v)) & 1) != 0; }

// v made no longer than maxLength, if that is positive.
__forceinline __m128 ClampLength(__m128 v, float maxLength) {
    const __m128 max2 = _mm_set1_ps(maxLength * maxLength);
    if (IsPositive(max2)) {
        const float length2 = Dot3(v, v);
        if (_mm_movemask_ps(_mm_sub_ps(max2, _mm_set1_ps(length2))) & 1)
            v = _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(1.0f / Sqrt(length2)), _mm_set1_ps(maxLength)), v);
    }
    return v;
}

// The inverse inertia of each body in the world, from its rotation now.
__forceinline void UpdateBodies(Projector* self) {
    const int count = self->bodies.size;
    for (int i = 0; i < count; ++i) {
        BodyData& body = self->bodies.items[i];
        if (body.isMovable) {
            __m128 local[3], rotation[3], transposed[3];
            MotionOf(body.body)->getInertiaInvLocal(local);
            hkRotation_set(rotation, &body.rotation);
            Transpose(transposed, rotation);
            hkMatrix3_mul_ab1a0(local, transposed);
            hkMatrix3_mul_ab1a0(rotation, local);
            Copy(body.invInertiaWorld, rotation);
            body.invMass = body.body->motion.inertiaAndMassInv.w;
        } else {
            SetZero(body.invInertiaWorld);
            body.invMass = 0.0f;
        }
    }
}

// How much a body moves at a pivot for an impulse there: 1/m - [arm] I^-1 [arm]; nothing for a body that cannot move.
__forceinline void PivotMass(__m128* result, const BodyData& body, const __m128* arm) {
    if (body.isMovable) {
        __m128 invInertia[3], skew[3], turned[3], back[3];
        MotionOf(body.body)->getInertiaInvLocal(invInertia);
        hkMatrix3_setCrossSkewSymmetric(skew, arm);
        alignas(16) float mass[12] = {};
        mass[0] = mass[5] = mass[10] = body.invMass;
        hkMatrix3_setMul(turned, invInertia, skew);
        hkMatrix3_setMul(back, skew, turned);
        hkMatrix3_sub((__m128*)mass, back);
        Copy(result, (const __m128*)mass);
    } else {
        SetZero(result);
    }
}

__forceinline void AddLimitError(ConstraintData& c, __m128 turn, float cosine) {
    const float length = Sqrt(Dot3(turn, turn));
    if (length > 0.0f) {
        c.limitError = SafeAcos(cosine) - c.limitHalfRange;
        if (!(c.limitError >= 0.0f)) c.limitError = 0.0f;
        c.angularError = _mm_add_ps(_mm_mul_ps(turn, _mm_set1_ps(c.limitError / length)), c.angularError);
    }
}

// What each constraint is off by now, and its masses.
__forceinline void PrepareConstraints(Projector* self, int count) {
    for (int i = 0; i < count; ++i) {
        ConstraintData& c = self->constraints.items[i];
        c.isActive = c.bodyA->isMovable || c.bodyB->isMovable;
        if (!c.isActive) continue;
        c.angularError = _mm_setzero_ps();
        c.linearError = _mm_setzero_ps();

        if (c.hasPivots) {
            const BodyData &a = *c.bodyA, &b = *c.bodyB;
            c.pivotAWorld = _mm_add_ps(RotateBy(a.rotation, c.pivotInA), a.centerOfMass);
            c.pivotBWorld = _mm_add_ps(RotateBy(b.rotation, c.pivotInB), b.centerOfMass);
            c.armA = _mm_sub_ps(c.pivotAWorld, a.centerOfMass);
            c.armB = _mm_sub_ps(c.pivotAWorld, b.centerOfMass);
            c.linearError = _mm_sub_ps(c.pivotBWorld, c.pivotAWorld);
        }
        if (c.hasAxis) {
            // The hinge axes should be the same: turn about their cross product by the angle between them.
            const BodyData &a = *c.bodyA, &b = *c.bodyB;
            const __m128 axisA = RotateBy(a.rotation, c.axisInA);
            const __m128 axisB = RotateBy(b.rotation, c.axisInB);
            c.angularError = Cross(axisA, axisB);
            const float length = Sqrt(Dot3(c.angularError, c.angularError));
            if (length > 0.0f)
                c.angularError = _mm_mul_ps(_mm_set1_ps(SafeAcos(Dot3(axisB, axisA)) / length), c.angularError);
            else
                c.angularError = _mm_setzero_ps();
        }
        if (c.hasLimits) {
            const BodyData &a = *c.bodyA, &b = *c.bodyB;
            const __m128 limitA = RotateBy(a.rotation, c.limitAxisInA);
            const __m128 limitB = RotateBy(b.rotation, c.limitAxisInB);
            if (c.isCone) {
                // The twist axis of A may be at most the cone's angle from the reference axis of B.
                AddLimitError(c, Cross(limitA, limitB), Dot3(limitB, limitA));
            } else {
                // Measured from the middle of the hinge's range, which may be half the range wide.
                const __m128 hingeAxis = RotateBy(a.rotation, c.hingeAxisInA);
                __m128 middle;
                hkQuaternion_setAxisAngle(&middle, &hingeAxis, -c.limitMiddle);
                const __m128 rotated = RotateBy(middle, limitB);
                AddLimitError(c, Cross(limitA, rotated), Dot3(rotated, limitA));
            }
        }

        if (c.hasPivots) {
            __m128 massB[3];
            PivotMass(c.linearMass, *c.bodyA, &c.armA);
            PivotMass(massB, *c.bodyB, &c.armB);
            hkMatrix3_add(c.linearMass, massB);
            hkMatrix3_invertSymmetric(c.linearMass);
        }
        if (c.hasAxis || c.hasLimits) {
            __m128 inertiaB[3];
            if (c.bodyA->isMovable)
                Copy(c.angularMass, c.bodyA->invInertiaWorld);
            else
                SetZero(c.angularMass);
            if (c.bodyB->isMovable)
                Copy(inertiaB, c.bodyB->invInertiaWorld);
            else
                SetZero(inertiaB);
            hkMatrix3_add(c.angularMass, inertiaB);
            hkMatrix3_invertSymmetric(c.angularMass);
        }
    }
}

__forceinline void SortConstraints(Projector* self, int count) {
    switch (self->sortMode) {
    case hkpConstraintProjector::HK_SORT_PER_ERROR: hkAlgorithm_bubbleSort(self->constraints.items, count, hkpConstraintProjectorInternal_compareError); break;
    case hkpConstraintProjector::HK_SORT_PER_MASS: hkAlgorithm_bubbleSort(self->constraints.items, count, hkpConstraintProjectorInternal_compareMass); break;
    case hkpConstraintProjector::HK_SORT_DETERMINISTIC: hkAlgorithm_bubbleSort(self->constraints.items, count, sub_1410a27a0); break;
    default: break;
    }
}

// One velocity iteration: impulses that remove the errors, the turning first.
__forceinline void SolveVelocities(Projector* self, int count) {
    for (int i = 0; i < count; ++i) {
        ConstraintData& c = self->constraints.items[i];
        const float maxLinearError = self->maxLinearError;
        const float maxAngularError = self->maxAngularError;
        if (!c.isActive) continue;
        if (c.hasAxis || c.hasLimits) {
            __m128 error = _mm_sub_ps(c.angularError, _mm_sub_ps(c.bodyA->angularVelocity, c.bodyB->angularVelocity));
            hkMatrix3_TransformVector(&error, c.angularMass, &error);
            error = ClampLength(_mm_mul_ps(error, c.angularTau), maxAngularError);
            BodyData* a = c.bodyA;
            __m128 turnA;
            hkMatrix3_TransformVector(&turnA, a->invInertiaWorld, &error);
            a->angularVelocity = _mm_add_ps(a->angularVelocity, turnA);
            error = Negate(error);
            BodyData* b = c.bodyB;
            __m128 turnB;
            hkMatrix3_TransformVector(&turnB, b->invInertiaWorld, &error);
            b->angularVelocity = _mm_add_ps(b->angularVelocity, turnB);
        }
        if (c.hasPivots) {
            const BodyData &a = *c.bodyA, &b = *c.bodyB;
            const __m128 velocityA = _mm_add_ps(Cross(a.angularVelocity, c.armA), a.linearVelocity);
            const __m128 velocityB = _mm_add_ps(Cross(b.angularVelocity, c.armB), b.linearVelocity);
            __m128 error = _mm_sub_ps(c.linearError, _mm_sub_ps(velocityA, velocityB));
            hkMatrix3_TransformVector(&error, c.linearMass, &error);
            error = ClampLength(_mm_mul_ps(error, c.linearTau), maxLinearError);

            BodyData* bodyA = c.bodyA;
            bodyA->linearVelocity = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bodyA->invMass), error), bodyA->linearVelocity);
            __m128 turn = Cross(c.armA, error);
            hkMatrix3_TransformVector(&turn, bodyA->invInertiaWorld, &turn);
            bodyA->angularVelocity = _mm_add_ps(bodyA->angularVelocity, turn);

            BodyData* bodyB = c.bodyB;
            error = Negate(error);
            bodyB->linearVelocity = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bodyB->invMass), error), bodyB->linearVelocity);
            turn = Cross(c.armB, error);
            hkMatrix3_TransformVector(&turn, bodyB->invInertiaWorld, &turn);
            bodyB->angularVelocity = _mm_add_ps(turn, bodyB->angularVelocity);
        }
    }
}

// Moves and turns the bodies by their velocities (which are limited first).
__forceinline void Integrate(Projector* self, int count) {
    for (int i = 0; i < count; ++i) {
        BodyData& body = self->bodies.items[i];
        body.linearVelocity = ClampLength(body.linearVelocity, self->maxLinearVelocity);
        body.angularVelocity = ClampLength(body.angularVelocity, self->maxAngularVelocity);
        if (!body.isMovable) continue;
        const __m128 angular = body.angularVelocity;
        __m128 turn = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        const float angle = Sqrt(Dot3(angular, angular));
        if (angle > 0.0f) {
            const float half = angle * 0.5f;
            turn = _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(crt_sinf(half)), angular), _mm_set1_ps(1.0f / angle));
            ((float*)&turn)[3] = crt_cosf(half);
        }
        hkQuaternion_setMul_a2410(&body.rotation, &turn, &body.rotation);
        hkVector4_normalize4(&body.rotation);
        body.centerOfMass = _mm_add_ps(body.centerOfMass, body.linearVelocity);
    }
}

}  // namespace

extern "C" void sub_1410a2a60(Projector* self, const clib::hkArrayOf<hkpConstraintInstance*>* constraints /* src: HAVOK_SDK */,
                              hkpRigidBody* root /* src: HAVOK_SDK */, float timestep /* src: HAVOK_SDK */) {
    havok::MarkTimeList("Ltproject", "Stinitialize");
    havok::LocalMap bodyIndex;  // rigid body -> its BodyData
    const int count = constraints->size;
    Reserve<sizeof(ConstraintData)>(self->constraints, count);
    Reserve<sizeof(BodyData)>(self->bodies, 2 * count);
    hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&bodyIndex, havok::ContainerHeap(), 2 * count);

    for (long long i = 0; i < count; ++i) {
        hkpConstraintInstance* instance = constraints->items[i];
        hkpEntity* entities[2] = {instance->entities[0], instance->entities[1]};
        havok::ReserveOneMore<sizeof(ConstraintData)>(self->constraints);
        ConstraintData& c = self->constraints.items[self->constraints.size++];

        BodyData* bodies[2] = {};
        for (int k = 0; k < 2; ++k) {
            hkpRigidBody* body = (hkpRigidBody*)entities[k];
            if (!bodyIndex.Contains(body)) {
                havok::Insert(&bodyIndex, body, self->bodies.size);
                havok::ReserveOneMore<sizeof(BodyData)>(self->bodies);
                bodies[k] = &self->bodies.items[self->bodies.size++];
                sub_1410a2960(bodies[k], body, timestep);
            } else {
                const int slot = hkMapBase_findKey(&bodyIndex, body);
                bodies[k] = &self->bodies.items[(int)havok::Entries(bodyIndex)[slot].value];
            }
        }

        c.instance = constraints->items[i];
        c.data = c.instance->data;
        c.bodyA = bodies[0];
        c.bodyB = bodies[1];
        bool supportsPivots;
        const bool hasPivots = *hkpConstraintPivotsUtil_constraintSupportsPivotGetSet(&supportsPivots, c.data) != 0;
        c.hasAxis = false;
        c.hasLimits = false;
        c.isActive = false;
        c.hasPivots = hasPivots;
        c.linearTau = _mm_set1_ps(1.0f);
        c.angularTau = _mm_set1_ps(1.0f);
        c.limitHalfRange = 0.0f;
        c.limitMiddle = 0.0f;
        c.limitError = 0.0f;
        c.linearError = _mm_setzero_ps();
        c.angularError = _mm_setzero_ps();
        // src: HAVOK_SDK (hkpConstraintData::ConstraintType: 1 hinge, 2 limited hinge, 7 ragdoll)
        const int type = c.data->getType();
        switch (type) {
        case 1: c.hasAxis = true; break;
        case 2:
            c.hasAxis = true;
            c.hasLimits = true;
            break;
        case 7: c.hasLimits = true; break;
        default: break;
        }
        c.hasAxis &= self->doAxis != 0;
        c.hasLimits &= self->doLimits != 0;

        if (c.hasPivots) {
            // The pivots in the frames of the bodies.
            hkpConstraintInstance_getPivotsInWorld(instance, &c.pivotInA, &c.pivotInB);
            c.pivotInA = RotateByInverse(c.bodyA->rotation, _mm_sub_ps(c.pivotInA, c.bodyA->centerOfMass));
            c.pivotInB = RotateByInverse(c.bodyB->rotation, _mm_sub_ps(c.pivotInB, c.bodyB->centerOfMass));
        }
        if (c.hasAxis || c.hasLimits) {
            switch (type) {
            case 1: {
                const auto* hinge = (const hkpLimitedHingeConstraintData*)c.data;  // the same frames as a hinge
                c.axisInA = Vec(hinge->atoms.transforms.transformA.rotation.col0);
                c.axisInB = Vec(hinge->atoms.transforms.transformB.rotation.col0);
                break;
            }
            case 2: {
                const auto* hinge = (const hkpLimitedHingeConstraintData*)c.data;
                const clib::hkMatrix3f& frameA = hinge->atoms.transforms.transformA.rotation;
                c.axisInA = Vec(frameA.col0);
                c.axisInB = Vec(hinge->atoms.transforms.transformB.rotation.col0);
                if (!hinge->atoms.angLimit.isEnabled) {
                    c.hasLimits = false;
                } else {
                    c.hingeAxisInA = Vec(frameA.col0);
                    c.limitAxisInA = Vec(frameA.col2);
                    c.limitAxisInB = Vec(hinge->atoms.transforms.transformB.rotation.col2);
                    const float minAngle = hinge->atoms.angLimit.minAngle;
                    const float halfRange = (hinge->atoms.angLimit.maxAngle - minAngle) * 0.5f;
                    c.limitHalfRange = halfRange;
                    c.limitMiddle = -(halfRange + minAngle);
                }
                break;
            }
            case 7: {
                const auto* ragdoll = (const hkpRagdollConstraintData*)c.data;
                const hkpConeLimitConstraintAtom& cone = ragdoll->atoms.coneLimit;
                if (!cone.isEnabled) {
                    c.hasLimits = false;
                } else {
                    c.isCone = true;
                    c.limitAxisInA = Vec((&ragdoll->atoms.transforms.transformA.rotation.col0)[cone.twistAxisInA]);
                    c.limitAxisInB = Vec((&ragdoll->atoms.transforms.transformB.rotation.col0)[cone.refAxisInB]);
                    c.limitHalfRange = cone.maxAngle;
                    c.limitMiddle = 0.0f;
                }
                break;
            }
            default: break;
            }
        }

        c.linearTau = _mm_set1_ps(X(c.linearTau) * self->linearTau * self->globalTau);
        c.angularTau = _mm_set1_ps(X(c.angularTau) * self->angularTau * self->globalTau);
        if (!IsPositive(c.linearTau)) c.hasPivots = false;
        if (!IsPositive(c.angularTau)) c.hasAxis = false;
    }

    Reserve<sizeof(BodyData*)>(self->unk60, self->bodies.size);
    const int bodyCount = self->bodies.size;
    havok::MarkNextPart("Stsolve");
    if (!self->projectOnly) {
        const float warmupRange = self->warmupT1 - self->warmupT0;
        for (int iteration = 0; iteration < self->numPositionIterations;) {
            ++iteration;
            // Only a part of the velocities is kept, more with every iteration.
            const float warmup = (float)iteration * warmupRange / (float)self->numPositionIterations + self->warmupT0;
            if (!(warmup >= 1.0f)) {
                const int bodies = self->bodies.size;
                for (int i = 0; i < bodies; ++i) {
                    BodyData& body = self->bodies.items[i];
                    body.linearVelocity = _mm_mul_ps(_mm_set1_ps(warmup), body.linearVelocity);
                    body.angularVelocity = _mm_mul_ps(body.angularVelocity, _mm_set1_ps(warmup));
                }
            }
            const int constraintCount = self->constraints.size;
            UpdateBodies(self);
            PrepareConstraints(self, constraintCount);
            SortConstraints(self, constraintCount);
            for (int pass = 0; pass < self->numVelocityIterations; ++pass) SolveVelocities(self, constraintCount);
            Integrate(self, bodyCount);
        }
    } else {
        const int constraintCount = self->constraints.size;
        UpdateBodies(self);
        PrepareConstraints(self, constraintCount);
    }

    havok::MarkNextPart("Stproject hierarchy");
    if (self->finalProject) {
        // From the root and the bodies that cannot move outwards: a body joined to one of those is moved so that the
        // pivots meet, and then it cannot move either.
        clib::hkArrayOf<BodyData*> placed = {};
        placed.capacityAndFlags = havok::kArrayDontFree;
        const int room = 2 * self->bodies.size;
        if (room > 0) hkArrayUtil_reserve(havok::ContainerHeap(), &placed, room, sizeof(BodyData*));
        bool rootPlaced = false;
        do {
            placed.size = 0;
            for (int i = 0; i < self->constraints.size; ++i) {
                ConstraintData& c = self->constraints.items[i];
                if (!c.hasPivots) continue;
                BodyData* a = c.bodyA;
                BodyData* b = c.bodyB;
                const __m128 pivotA = _mm_add_ps(RotateBy(a->rotation, c.pivotInA), a->centerOfMass);
                const __m128 pivotB = _mm_add_ps(RotateBy(b->rotation, c.pivotInB), b->centerOfMass);
                if (a->isMovable) {
                    if (b->isMovable) continue;
                    a->centerOfMass = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(pivotB, pivotA), _mm_set1_ps(self->finalTau)), a->centerOfMass);
                    havok::PushBack(placed, c.bodyA);
                } else {
                    if (!b->isMovable) continue;
                    b->centerOfMass = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(pivotA, pivotB), _mm_set1_ps(self->finalTau)), b->centerOfMass);
                    havok::PushBack(placed, c.bodyB);
                }
            }
            if (!rootPlaced) {
                rootPlaced = true;
                for (int i = 0; i < self->bodies.size; ++i)
                    if (self->bodies.items[i].body == root) havok::PushBack(placed, &self->bodies.items[i]);
            }
            for (int i = 0; i < placed.size; ++i) placed.items[i]->isMovable = false;
        } while (placed.size > 0);
        havok::FreeArray<sizeof(BodyData*)>(placed);
    }

    havok::MarkNextPart("Stapply transformations");
    const bool damp = self->linearDamping > 0.0f || !(0.0f >= self->angularDamping);
    const __m128 linearKept = _mm_set1_ps(1.0f - self->linearDamping);
    const __m128 angularKept = _mm_set1_ps(1.0f - self->angularDamping);
    for (int i = 0; i < bodyCount; ++i) {
        BodyData& body = self->bodies.items[i];
        if (body.invMass == 0.0f) continue;
        unsigned char active;
        if (!*hkpEntity_isActive(body.body, &active)) continue;
        hkpRigidBody* rigidBody = body.body;
        const __m128 position =
            _mm_sub_ps(body.centerOfMass, RotateBy(body.rotation, Vec(rigidBody->motion.motionState.sweptTransform.centerOfMassLocal)));
        hkpRigidBody_setPosition_4cef0(rigidBody, &position, &body.rotation);
        if (damp) {
            __m128 linear = _mm_mul_ps(Vec(rigidBody->motion.linearVelocity), linearKept);
            __m128 angular = _mm_mul_ps(Vec(rigidBody->motion.angularVelocity), angularKept);
            MotionOf(rigidBody)->setLinearVelocity(&linear);
            MotionOf(rigidBody)->setAngularVelocity(&angular);
        }
    }
    havok::MarkTimeListEnd();
}
