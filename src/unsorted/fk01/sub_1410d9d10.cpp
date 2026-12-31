// name: hkpToiEvent::operator=  // src: GUESS (confidence: medium) (copies a 0x130-byte structure member by member; hkpContinuousSimulation::simulateToi keeps the event it works on that way)
// sub_1410d9d10: copies an hkpSolverInfo member by member. simulateToi takes the solver settings of the world with it before it changes some.
#include "types/hkpSolverInfo.h"

static_assert(sizeof(hkpSolverInfo) == 0x130, "hkpSolverInfo layout");

namespace {
struct alignas(16) FourVectors {  // globalAccelerationPerSubStep to invIntegrateVelocityFactor, with their real alignment
    clib::hkVector4f vectors[4];
};
}  // namespace

extern "C" hkpSolverInfo* sub_1410d9d10(hkpSolverInfo* self, const hkpSolverInfo* other) {
    self->one = other->one;
    self->tau = other->tau;
    self->damping = other->damping;
    self->frictionTau = other->frictionTau;
    (FourVectors&)self->globalAccelerationPerSubStep = (const FourVectors&)other->globalAccelerationPerSubStep;
    self->dampDivTau = other->dampDivTau;
    self->tauDivDamp = other->tauDivDamp;
    self->dampDivFrictionTau = other->dampDivFrictionTau;
    self->frictionTauDivDamp = other->frictionTauDivDamp;
    self->contactRestingVelocity = other->contactRestingVelocity;
    self->deactivationInfo[0] = other->deactivationInfo[0];
    self->deactivationInfo[1] = other->deactivationInfo[1];
    self->deactivationInfo[2] = other->deactivationInfo[2];
    self->deactivationInfo[3] = other->deactivationInfo[3];
    self->deactivationInfo[4] = other->deactivationInfo[4];
    self->deactivationInfo[5] = other->deactivationInfo[5];
    self->deltaTime = other->deltaTime;
    self->invDeltaTime = other->invDeltaTime;
    self->numSteps = other->numSteps;
    self->numMicroSteps = other->numMicroSteps;
    self->invNumMicroSteps = other->invNumMicroSteps;
    self->invNumSteps = other->invNumSteps;
    self->forceCoherentConstraintOrderingInSolver = other->forceCoherentConstraintOrderingInSolver;
    self->deactivationNumInactiveFramesSelectFlag[0] = other->deactivationNumInactiveFramesSelectFlag[0];
    self->deactivationNumInactiveFramesSelectFlag[1] = other->deactivationNumInactiveFramesSelectFlag[1];
    self->deactivationIntegrateCounter = other->deactivationIntegrateCounter;
    self->maxConstraintViolationSqrd = other->maxConstraintViolationSqrd;
    return self;
}
