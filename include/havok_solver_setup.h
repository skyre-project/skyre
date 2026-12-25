// havok_solver_setup.h -- how Havok prepares the constraint solver: every body gets an accumulator for its velocities, and every
// constraint writes the elements (jacobians, see havok_jacobian_solver.h) that the solver works with.
// Names src: HAVOK_SDK (hkpConstraintSolverResources, hkpConstraintSolverSetup, hkpConstraintSchemaInfo) and GUESS (confidence:
// high) for the helpers (what the code does)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintAtom.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpEntity.h"
#include "types/hkpSolverInfo.h"
#include "types/hkpVelocityAccumulator.h"
#include "types/hkStepInfo.h"

extern "C" hkpVelocityAccumulator* hkRigidMotionUtilApplyForcesAndBuildAccumulators(const hkStepInfo* stepInfo, hkpEntity* const* entities, int numEntities, int motionOffset,
                                                 hkpVelocityAccumulator* out);  // applies gravity and writes the accumulators; returns the end
extern "C" void hkSimpleContactConstraintDataBuildJacobian(const hkpConstraintAtom* atoms, hkpConstraintQueryIn* query, bool withBodies, char** elements);  // 140c243c0: a contact's elements
extern "C" void hkpConstraintAtoms_BuildJacobian(const hkpConstraintAtom* atoms, int atomsSize, hkpConstraintQueryIn* query, char** elements);  // 140c1f070: any constraint's elements

namespace havok {

constexpr int kMotionInEntity = 0x150;  // offsetof(hkpEntity, motion)
constexpr uint16_t kAtomContact = 0x19;

enum AccumulatorType : uint8_t { kRigidBody = 0, kKeyframedRigidBody = 1, kNoGravityRigidBody = 2, kAccumulatorsEnd = 3 };
// What the last four vectors of an accumulator hold: a rotation matrix and the centre of mass while the elements are made; the sums
// of both velocities and the orientation as a quaternion in the solver.
enum AccumulatorContext : uint8_t { kBuildJacobians = 0, kSolver = 1 };

struct RotationColumns {  // hkpConstraintSolverResources::VelocityAccumTransformBackup
    __m128 columns[3];
};
struct ElementBuffer {    // hkpConstraintSolverResources::BufferState
    char* begin;          // 00
    char* end;            // 08
    char* current;        // 10
    char* lastProcessed;  // 18
};
struct SolverResources {  // hkpConstraintSolverResources
    const hkStepInfo* stepInfo;                   // 00
    const hkpSolverInfo* solverInfo;              // 08
    hkpConstraintQueryIn* constraintQueryInput;   // 10
    hkpVelocityAccumulator* accumulators;         // 18
    hkpVelocityAccumulator* accumulatorsEnd;      // 20
    hkpVelocityAccumulator* accumulatorsCurrent;  // 28
    RotationColumns* rotations;                   // 30
    RotationColumns* rotationsEnd;                // 38
    ElementBuffer elements[3];                    // 40  one for each class of priorities
    uint8_t priorityClassMap[8];                  // A0
    float* elemTemp;                              // A8
    float* elemTempEnd;                           // B0
    float* elemTempCurrent;                       // B8
    float* elemTempLastProcessed;                 // C0
};
static_assert(offsetof(SolverResources, elements) == 0x40 && offsetof(SolverResources, priorityClassMap) == 0xA0 && offsetof(SolverResources, elemTempCurrent) == 0xB8,
              "hkpConstraintSolverResources layout");

struct ConstraintSchemaInfo {           // hkpConstraintSchemaInfo
    hkpConstraintInstance* constraint;  // 00
    char* schema;                       // 08
    float allowedPenetrationDepth;      // 10
    unsigned int pad14;                 // 14
};
static_assert(sizeof(ConstraintSchemaInfo) == 0x18, "hkpConstraintSchemaInfo layout");

// The type in the first byte of an element; 0 ends the list.
__forceinline void EndElements(char* elements) { *(unsigned int*)elements = 0; }

__forceinline int AccumulatorIndex(const hkpEntity* entity) { return (int)(entity->solverData / sizeof(hkpVelocityAccumulator)); }
__forceinline hkpVelocityAccumulator* AccumulatorOf(hkpVelocityAccumulator* accumulators, const hkpEntity* entity) {
    return (hkpVelocityAccumulator*)((char*)accumulators + entity->solverData);
}

// The accumulator of everything that cannot move; it comes first.
__forceinline void InitFixedAccumulator(hkpVelocityAccumulator& fixed) {
    fixed.type = kKeyframedRigidBody;
    fixed.context = kBuildJacobians;
    fixed.gravityFactor = 0.0f;
    const __m128 zero = _mm_setzero_ps();
    (__m128&)fixed.invMasses = zero;
    (__m128&)fixed.linearVel = zero;
    (__m128&)fixed.angularVel = zero;
    (__m128&)fixed.scratch3 = zero;
    (__m128&)fixed.scratch0 = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
    (__m128&)fixed.scratch1 = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
    (__m128&)fixed.scratch2 = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
}

__forceinline void SetBodies(hkpConstraintQueryIn* query, const hkConstraintInternal& constraint, hkpVelocityAccumulator* accumulators) {
    hkpEntity* a = constraint.entities[0];
    hkpEntity* b = constraint.entities[1];
    query->bodyA = AccumulatorOf(accumulators, a);
    query->bodyB = AccumulatorOf(accumulators, b);
    query->transformA = &a->motion.motionState.transform;
    query->transformB = &b->motion.motionState.transform;
    query->constraintInstance = constraint.constraint;
    query->constraintRuntime = constraint.runtime;
    query->accumulatorAIndex = (uint16_t)AccumulatorIndex(a);
    query->accumulatorBIndex = (uint16_t)AccumulatorIndex(b);
    query->constraintRuntimeInMainMemory = constraint.runtime;
}

// Writes the elements of a constraint behind the others; `elements` moves on.
__forceinline void BuildElements(const hkConstraintInternal& constraint, hkpConstraintQueryIn* query, char** elements) {
    if (constraint.atoms->type == kAtomContact)
        hkSimpleContactConstraintDataBuildJacobian(constraint.atoms, query, true, elements);
    else
        hkpConstraintAtoms_BuildJacobian(constraint.atoms, constraint.atomsSize, query, elements);
}

}  // namespace havok
