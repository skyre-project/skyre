// havok_solver_pass.h -- one pass of Havok's constraint solver over its list of elements (see havok_jacobian_solver.h): after
// each element the velocities of its two bodies are corrected. The list names the bodies of the elements that follow, can go on
// elsewhere (Jump), and may hold changes of masses and velocities and whole chains of bodies.
// Element layouts from the code that reads them (src: GUESS (confidence: medium)). sub_140c172f0 (hkSolveConstraintsByTheSteps)
// uses it; sub_140c1ab60 has the same loop written out (with the step 0 and no correction).
#pragma once
#include <string.h>
#include "havok_jacobian_solver.h"

namespace jacobians {

struct BodiesElement {
    Type type;
    char unk01[3];
    unsigned short a, b;  // 04  the bodies of the elements that follow
    char unk08[0x18];
};
struct JumpElement {
    Type type;
    char unk01[7];
    long long distance;  // 08  in bytes
};
struct SetMassesElement {
    __m128 inverseMassesA, inverseMassesB;
};
struct AddVelocityElement {
    __m128 velocity;
    int ofBodyB;  // 10  0 or 1
    int unk14[3];
};
struct AddSurfaceVelocityElement {  // two matrices
    __m128 a[3], b[3];
};
struct ChainElement {
    Type type;
    char unk01;
    unsigned short count;  // 02
    unsigned int size;     // 04  of the element, in bytes
};
struct PoweredChainElement {
    Type type;
    char unk01[3];
    unsigned short count;  // 04
    char unk06[10];
    unsigned int size;     // 10
};
static_assert(sizeof(BodiesElement) == 0x20 && offsetof(BodiesElement, b) == 0x06, "solver element layout");
static_assert(offsetof(JumpElement, distance) == 0x08, "solver element layout");
static_assert(sizeof(AddVelocityElement) == 0x20 && sizeof(AddSurfaceVelocityElement) == 0x60, "solver element layout");
static_assert(offsetof(ChainElement, size) == 0x04 && offsetof(PoweredChainElement, size) == 0x10, "solver element layout");

// Where the solver is in its two lists.
struct Position {
    const char* element;
    float* results;

    Type ElementType() const { return *(const Type*)element; }
    template <class Element> const Element& As() const { return *(const Element*)element; }
    void Skip(long long elementSize, int resultCount = 0) {
        element += elementSize;
        results += resultCount;
    }
};

}  // namespace jacobians

extern "C" unsigned char DAT_1420c8aa8[];  // how many results an element has, by its type
extern "C" void hkMatrix3_TransformVector(__m128* result, const __m128* matrix, const __m128* vector);  // 140aa7140
extern "C" void hkSolver_SolveBallSocketChain(const hkpSolverInfo* info, jacobians::Step* step, jacobians::Body* bodies, const char* element, float* results);  // 140c1dc10
extern "C" void hkSolver_SolveChain3Rows(const hkpSolverInfo* info, jacobians::Step* step, jacobians::Body* bodies, const char* element, float* results);  // 140c1dee0
extern "C" void hkSolver_SolvePoweredChain6Rows(const hkpSolverInfo* info, jacobians::Step* step, jacobians::Body* bodies, const char* element, float* results);  // 140c1e4b0

namespace jacobians {

template <class Row> __forceinline void SolveRow(Position& at, Bodies on, const hkpSolverInfo& info, Step step) {
    Solve(at.As<Row>(), on, info, step, at.results);
    at.Skip(sizeof(Row), DAT_1420c8aa8[(int)at.ElementType()]);
}

__forceinline Bodies ReadBodies(Position& at, Body* bodies) {
    const BodiesElement& element = at.As<BodiesElement>();
    at.Skip(sizeof(BodiesElement));
    return {&bodies[element.a], &bodies[element.b]};
}

// The velocity counts once and, as a part that earlier steps have made, once more for each of them.
__forceinline void AddVelocity(const AddVelocityElement& element, Bodies on, const hkpSolverInfo& info, Step step) {
    Body* body = element.ofBodyB ? on.b : on.a;
    const __m128 earlier = Scale(element.velocity, (float)step.index * info.integrateVelocityFactor.x);
    Push(body->linear, element.velocity);
    Push(body->linear, earlier);
    Push(body->linearEarlier, earlier);
}

// Adds what the matrices make of the turning to the linear velocities.
__forceinline void AddSurfaceVelocity(const AddSurfaceVelocityElement& element, Bodies on) {
    __m128 linearA, linearB, earlierA, earlierB;
    hkMatrix3_TransformVector(&linearA, element.a, &on.a->angular);
    hkMatrix3_TransformVector(&linearB, element.b, &on.b->angular);
    hkMatrix3_TransformVector(&earlierA, element.a, &on.a->angularEarlier);
    hkMatrix3_TransformVector(&earlierB, element.b, &on.b->angularEarlier);
    Push(on.a->linear, linearA);
    Push(on.a->linearEarlier, earlierA);
    Push(on.b->linear, linearB);
    Push(on.b->linearEarlier, earlierB);
}

// The pass. The chain solvers get the step by its address (they read it only).
__forceinline void SolvePass(const hkpSolverInfo* solverInfo, Step step, const char* elements, Body* bodies, float* results) {
    const hkpSolverInfo& info = *solverInfo;
    Position at = {elements, results};
    if (at.ElementType() == Type::End)
        return;

    Bodies on;
    Body nobody[2];
    if (at.ElementType() == Type::Jump) {
        // The list goes on elsewhere. Until it names bodies there are two that cannot move.
        memset(nobody, 0, sizeof(nobody));
        on = {&nobody[0], &nobody[1]};
    } else {
        on = ReadBodies(at, bodies);
    }

    for (;;) {
        switch (at.ElementType()) {
        case Type::End: return;
        case Type::Bodies: on = ReadBodies(at, bodies); break;
        case Type::Jump: at.Skip(at.As<JumpElement>().distance); break;
        case Type::Padding: at.Skip(0x10); break;

        case Type::Linear: SolveRow<LinearRow>(at, on, info, step); break;
        case Type::LinearFriction: SolveRow<LinearFrictionRow>(at, on, info, step); break;
        case Type::LinearSoft: SolveRow<LinearSoftRow>(at, on, info, step); break;
        case Type::LinearLimits: SolveRow<LimitsRow<LinearRow>>(at, on, info, step); break;
        case Type::LinearForceLimit: SolveRow<ForceLimitRow<LinearRow>>(at, on, info, step); break;
        case Type::LinearMotor: SolveRow<MotorRow<LinearRow>>(at, on, info, step); break;
        case Type::Pulley: SolveRow<PulleyRow>(at, on, info, step); break;
        case Type::Angular: SolveRow<AngularRow>(at, on, info, step); break;
        case Type::AngularLimits: SolveRow<LimitsRow<AngularRow>>(at, on, info, step); break;
        case Type::AngularForceLimit: SolveRow<ForceLimitRow<AngularRow>>(at, on, info, step); break;
        case Type::AngularMotor: SolveRow<MotorRow<AngularRow>>(at, on, info, step); break;
        case Type::BallSocket: SolveRow<BallSocketRow>(at, on, info, step); break;
        case Type::Contact:
        case Type::Contact2: SolveRow<ContactRow>(at, on, info, step); break;
        case Type::ContactForceLimit:
        case Type::ContactForceLimit2: SolveRow<ContactForceLimitRow>(at, on, info, step); break;
        case Type::ContactPair:
        case Type::ContactPair2: SolveRow<ContactPairRow>(at, on, info, step); break;
        case Type::Friction2D: SolveRow<Friction2DRow>(at, on, info, step); break;
        case Type::Friction3D: SolveRow<Friction3DRow>(at, on, info, step); break;
        case Type::AngularFriction2D: SolveRow<AngularFriction2DRow>(at, on, info, step); break;

        case Type::SetMasses:
            on.a->inverseMasses = at.As<SetMassesElement>().inverseMassesA;
            on.b->inverseMasses = at.As<SetMassesElement>().inverseMassesB;
            at.Skip(sizeof(SetMassesElement));
            break;
        case Type::AddVelocity:
            AddVelocity(at.As<AddVelocityElement>(), on, info, step);
            at.Skip(sizeof(AddVelocityElement));
            break;
        case Type::AddSurfaceVelocity:
            AddSurfaceVelocity(at.As<AddSurfaceVelocityElement>(), on);
            at.Skip(sizeof(AddSurfaceVelocityElement));
            break;

        // A chain of bodies is solved as a whole. Each link has 1, 3 or 6 results.
        case Type::BallSocketChain:
            hkSolver_SolveBallSocketChain(solverInfo, &step, bodies, at.element, at.results);
            at.Skip(at.As<ChainElement>().size, at.As<ChainElement>().count);
            break;
        case Type::Chain3Rows:
            hkSolver_SolveChain3Rows(solverInfo, &step, bodies, at.element, at.results);
            at.Skip(at.As<ChainElement>().size, 3 * at.As<ChainElement>().count);
            break;
        case Type::PoweredChain:
            hkSolver_SolvePoweredChain6Rows(solverInfo, &step, bodies, at.element, at.results);
            at.Skip(at.As<PoweredChainElement>().size, 6 * at.As<PoweredChainElement>().count);
            break;
        default: __debugbreak(); return;
        }
    }
}

}  // namespace jacobians
