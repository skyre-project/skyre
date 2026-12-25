// name: hkSolveConstraintsByTheSteps  // src: HAVOK_SDK (hkpSolve.h declares hkBool32 hkSolveConstraintsByTheSteps(const hkpSolverInfo& info, int currentSolverStep, int currentSolverMicroStep, const hkpJacobianSchema* schemas, hkpVelocityAccumulator* accumulators, hkpSolverElemTemp* temp); called by hkCpuSolveConstraintBatchJob 14110b520)
// sub_140c172f0: One pass of Havok's constraint solver over a batch of its elements, as the multithreaded physics step does it:
// the velocities of the bodies are corrected after each element. The first micro step of a step also adds the corrections of
// the motors. Returns false only when the solver's one-time check fails.
#include "havok_solver_pass.h"

extern "C" bool DAT_143271420;  // the one-time check has passed
extern "C" int hkpProcessFlyingColors(bool* ok);  // 140c28270: makes that check

extern "C" int sub_140c172f0(const hkpSolverInfo* info /* src: HAVOK_SDK */, int currentSolverStep /* src: HAVOK_SDK */,
                             int currentSolverMicroStep /* src: HAVOK_SDK */, const char* schemas /* src: HAVOK_SDK */,
                             jacobians::Body* accumulators /* src: HAVOK_SDK */, float* temp /* src: HAVOK_SDK */) {
    if (!DAT_143271420) {
        hkpProcessFlyingColors(&DAT_143271420);
        if (!DAT_143271420)
            return 0;
    }
    const jacobians::Step step = {currentSolverStep, currentSolverMicroStep ? 0.0f : 1.0f};
    jacobians::SolvePass(info, step, schemas, accumulators, temp);
    return 1;
}
