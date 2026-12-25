// name: hkpConstraintSolverSetup::internalAddJacobianSchemas  // src: HAVOK_SDK (confidence: high) (the library declares it with these parameters; it fills hkpConstraintSchemaInfo entries)
// Writes the solver's elements for the constraints, each into the buffer of its priority, and notes where they begin. While that
// is done, the accumulators of both bodies hold their rotation matrices again.
#include "havok_object.h"
#include "havok_rotation_to_quaternion.h"
#include "havok_solver_setup.h"
#include "types/hkpConstraintData.h"
#include "types/hkpSimpleContactConstraintData.h"

using havok::ConstraintSchemaInfo;
using havok::RotationColumns;

extern "C" void hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData* data, hkpConstraintQueryIn* query, hkpSimpleContactConstraintAtom* atom,
                                                            int callbackCaller);  // hkSimpleContactConstraintData_fireCallbacks

namespace {
constexpr int kContactConstraint = 11;  // hkpConstraintData::CONSTRAINT_TYPE_CONTACT
constexpr int kSetupCallback = 4;  // hkpConstraintAtom::CALLBACK_REQUEST_SETUP_CALLBACK
constexpr int kCalledFromAddSchemas = 1;

__forceinline void PrepareForBuilding(hkpVelocityAccumulator& accumulator, const RotationColumns& rotation) {
    (__m128&)accumulator.scratch0 = rotation.columns[0];
    (__m128&)accumulator.scratch1 = rotation.columns[1];
    (__m128&)accumulator.scratch2 = rotation.columns[2];
}
__forceinline void PrepareForSolving(hkpVelocityAccumulator& accumulator) {
    accumulator.context = havok::kSolver;
    const __m128 orientation = havok::QuaternionOf((const __m128&)accumulator.scratch0, (const __m128&)accumulator.scratch1, (const __m128&)accumulator.scratch2);
    (__m128&)accumulator.scratch0 = _mm_setzero_ps();
    (__m128&)accumulator.scratch1 = _mm_setzero_ps();
    (__m128&)accumulator.scratch2 = orientation;
}
}  // namespace

extern "C" void sub_140b89cb0(havok::SolverResources* resources, hkpConstraintInstance** constraints, int numConstraints,
                              clib::hkArrayOf<ConstraintSchemaInfo>* constraintStatus) {
    hkpConstraintQueryIn* query = resources->constraintQueryInput;
    for (int i = 0; i < numConstraints; ++i) {
        hkpConstraintInstance* constraint = constraints[i];
        const hkConstraintInternal& internal = *constraint->internal;
        const hkpEntity* entityA = internal.entities[0];
        const hkpEntity* entityB = internal.entities[1];
        havok::ElementBuffer& buffer = resources->elements[resources->priorityClassMap[constraint->priority]];

        hkpVelocityAccumulator* bodyA = havok::AccumulatorOf(resources->accumulators, entityA);
        hkpVelocityAccumulator* bodyB = havok::AccumulatorOf(resources->accumulators, entityB);
        bodyA->context = havok::kBuildJacobians;
        bodyB->context = havok::kBuildJacobians;
        PrepareForBuilding(*bodyA, resources->rotations[havok::AccumulatorIndex(entityA)]);
        PrepareForBuilding(*bodyB, resources->rotations[havok::AccumulatorIndex(entityB)]);
        havok::SetBodies(query, internal, resources->accumulators);
        query->constraintInstance = constraint;

        const float depthA = entityA->collidable.allowedPenetrationDepth;
        const float depthB = entityB->collidable.allowedPenetrationDepth;
        havok::ReserveOneMore<(int)sizeof(ConstraintSchemaInfo)>(*constraintStatus);
        ConstraintSchemaInfo& status = constraintStatus->items[constraintStatus->size++];
        status.constraint = constraint;
        status.schema = buffer.current;
        status.allowedPenetrationDepth = depthA < depthB ? depthA : depthB;

        char* elements = buffer.current;
        if (constraint->data->getType() == kContactConstraint) {
            auto* contact = reinterpret_cast<hkpSimpleContactConstraintData*>(constraint->data);
            hkSimpleContactConstraintData_fireCallbacks(contact, query, contact->atom, kCalledFromAddSchemas);
        }
        if (constraint->internal->callbackRequest & kSetupCallback) constraint->data->buildJacobianCallback(query);
        havok::BuildElements(*constraint->internal, query, &elements);
        buffer.current = elements;
        resources->elemTempCurrent += constraint->internal->numSolverElemTemps;

        PrepareForSolving(*bodyA);
        PrepareForSolving(*bodyB);
    }
    for (havok::ElementBuffer& buffer : resources->elements) havok::EndElements(buffer.current);
}
