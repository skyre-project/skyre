// name: hkSolveGetToiViolatingConstraintVelocity  // src: HAVOK_SDK (the library's hkpConstraintSolver.lib has it; hkLs_toiCheckValidityOfConstraints calls it)
// Writes how fast two bodies move against each other along every row of their constraints; for contacts only if they come closer.
// Returns the number of values; stops when the next ones would not fit.
#include <stddef.h>
#include "havok_jacobian_solver.h"

using namespace jacobians;

namespace {
struct ElementHeader {  // the element for the pair of bodies, always the first
    Type type;                          // 00
    unsigned char unk01[3];             // 01
    unsigned short bodyA;               // 04
    unsigned short bodyB;               // 06
    unsigned char unk08[0x18];          // 08
};
struct JumpElement {  // goes on at another place
    Type type;                          // 00
    unsigned char unk01[7];             // 01
    long long offset;                   // 08  from this element
};
struct SurfaceVelocityElement {  // the first body and the second one move as if they had turned
    __m128 turningA[3];                 // 00
    __m128 turningB[3];                 // 30
};
static_assert(sizeof(ElementHeader) == 0x20 && offsetof(JumpElement, offset) == 8 && sizeof(SurfaceVelocityElement) == 0x60, "jacobian layout");
}  // namespace

extern "C" const unsigned char DAT_1420c8a80[];  // the size of an element, by its type
extern "C" void hkMatrix3_TransformVector(__m128* result, const __m128* columns, const __m128* vector);  // 140aa7140: hkVector4::setMul

static __forceinline float ContactVelocity(const LinearRow& row, Bodies on) {
    const float velocity = Velocity(row, on);
    return velocity > 0.0f ? 0.0f : velocity;
}

// How fast the two pivots part.
static __forceinline __m128 PivotVelocity(const BallSocketRow& row, Bodies on) {
    const __m128 distance = Splat<3>(row.pivotA);
    const __m128 pivotB = _mm_mul_ps(distance, row.pivotB);
    const __m128 pivotA = _mm_mul_ps(distance, row.pivotA);
    const __m128 turningA = RotateByInverse(on.a->orientation, Cross(on.a->angular, pivotA));
    const __m128 turningB = RotateByInverse(on.b->orientation, Cross(on.b->angular, pivotB));
    return _mm_sub_ps(_mm_add_ps(_mm_sub_ps(on.a->linear, on.b->linear), turningA), turningB);
}

static __forceinline void AddSurfaceVelocity(Bodies on, const SurfaceVelocityElement& surface) {
    __m128 now[2], earlier[2];
    hkMatrix3_TransformVector(&now[0], surface.turningA, &on.a->angular);
    hkMatrix3_TransformVector(&now[1], surface.turningB, &on.b->angular);
    hkMatrix3_TransformVector(&earlier[0], surface.turningA, &on.a->angularEarlier);
    hkMatrix3_TransformVector(&earlier[1], surface.turningB, &on.b->angularEarlier);
    Push(on.a->linear, now[0]);
    Push(on.a->linearEarlier, earlier[0]);
    Push(on.b->linear, now[1]);
    Push(on.b->linearEarlier, earlier[1]);
}

extern "C" int sub_141106e90(const void* /*solverInfo*/, const ElementHeader* constraint, Body* bodies, int maxVelocities, float* velocities) {
    if (constraint->type == Type::End) return 0;
    Bodies on = {&bodies[constraint->bodyA], &bodies[constraint->bodyB]};
    Body changedA, changedB;
    int n = 0;
    const char* element = (const char*)(constraint + 1);
    for (;;) {
        const Type type = *(const Type*)element;
        switch (type) {
        case Type::End:
        case Type::Bodies:
        case Type::Friction2D:
        case Type::Friction3D:
        case Type::AngularFriction2D:
            return n;
        case Type::Jump:
            element += ((const JumpElement*)element)->offset;
            break;
        case Type::Padding:
        case Type::LinearLimits:
        case Type::LinearForceLimit:
        case Type::LinearMotor:
        case Type::Angular:
        case Type::AngularLimits:
        case Type::AngularForceLimit:
        case Type::AngularMotor:
        case Type::SetMasses:
        case Type::AddVelocity:
            element += DAT_1420c8a80[(int)type];
            break;
        case Type::Linear:
        case Type::LinearFriction:
        case Type::LinearSoft:
            if (n + 1 > maxVelocities) return n;
            velocities[n++] = Velocity(*(const LinearRow*)element, on);
            element += type == Type::LinearSoft ? sizeof(LinearSoftRow) : sizeof(LinearRow);
            break;
        case Type::BallSocket: {
            if (n + 3 > maxVelocities) return n;
            const __m128 velocity = PivotVelocity(*(const BallSocketRow*)element, on);
            velocities[n] = X(velocity);
            velocities[n + 1] = Y(velocity);
            velocities[n + 2] = Z(velocity);
            n += 3;
            element += sizeof(BallSocketRow);
            break;
        }
        case Type::Contact:
        case Type::Contact2:
        case Type::ContactForceLimit:
        case Type::ContactForceLimit2:
            if (n + 1 > maxVelocities) return n;
            velocities[n++] = ContactVelocity(*(const LinearRow*)element, on);
            element += sizeof(LinearRow);
            break;
        case Type::ContactPair:
        case Type::ContactPair2: {
            if (n + 2 > maxVelocities) return n;
            const auto& pair = *(const ContactPairRow*)element;
            velocities[n] = ContactVelocity(pair.rows[0], on);
            velocities[n + 1] = ContactVelocity(pair.rows[1], on);
            n += 2;
            element += sizeof(ContactPairRow);
            break;
        }
        case Type::AddSurfaceVelocity: {  // only for what follows: the bodies themselves stay as they are
            changedA = *on.a;
            changedB = *on.b;
            on = {&changedA, &changedB};
            AddSurfaceVelocity(on, *(const SurfaceVelocityElement*)element);
            element += sizeof(SurfaceVelocityElement);
            break;
        }
        default:
            break;  // no other types may come here: retail goes round for ever as well
        }
    }
}
