// name: hkpConstraintSolverSetup::internalAddAccumulators  // src: HAVOK_SDK (confidence: high) (the library declares it with these parameters, next to the function that adds the constraints; the fields it uses are those of hkpConstraintSolverResources)
// Gives each of the bodies an accumulator in the solver's buffer. Their rotations are saved, because the solver wants quaternions
// in that place but constraints that are added later need the matrices again.
#include "havok_rotation_to_quaternion.h"
#include "havok_solver_setup.h"

using havok::RotationColumns;

namespace {
// From what building the elements needs to what solving needs.
__forceinline void PrepareForSolving(hkpVelocityAccumulator& accumulator) {
    accumulator.context = havok::kSolver;
    const __m128 orientation = havok::QuaternionOf((const __m128&)accumulator.scratch0, (const __m128&)accumulator.scratch1, (const __m128&)accumulator.scratch2);
    (__m128&)accumulator.scratch0 = _mm_setzero_ps();
    (__m128&)accumulator.scratch1 = _mm_setzero_ps();
    (__m128&)accumulator.scratch2 = orientation;
}
}  // namespace

extern "C" void sub_140b89660(havok::SolverResources* resources, hkpEntity* const* entities, int numEntities) {
    if (numEntities == 0) return;

    if (resources->accumulatorsCurrent == resources->accumulators) {
        hkpVelocityAccumulator* fixed = resources->accumulatorsCurrent;
        havok::InitFixedAccumulator(*fixed);
        PrepareForSolving(*fixed);
        resources->accumulatorsCurrent = fixed + 1;

        RotationColumns& identity = resources->rotations[0];
        identity.columns[0] = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
        identity.columns[1] = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
        identity.columns[2] = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
    }

    for (int i = 0; i < numEntities; ++i)
        entities[i]->solverData = (char*)(resources->accumulatorsCurrent + i) - (char*)resources->accumulators;

    hkpVelocityAccumulator* accumulators = resources->accumulatorsCurrent;
    RotationColumns* rotations = resources->rotations + havok::AccumulatorIndex(entities[0]);
    resources->accumulatorsCurrent = hkRigidMotionUtilApplyForcesAndBuildAccumulators(resources->stepInfo, entities, numEntities, havok::kMotionInEntity, accumulators);

    for (int i = 0; i < numEntities; ++i) {
        rotations[i].columns[0] = (const __m128&)accumulators[i].scratch0;
        rotations[i].columns[1] = (const __m128&)accumulators[i].scratch1;
        rotations[i].columns[2] = (const __m128&)accumulators[i].scratch2;
        PrepareForSolving(accumulators[i]);
    }
    resources->accumulatorsCurrent->type = havok::kAccumulatorsEnd;
}
