// hkpSolverInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSolverInfo__DeactivationInfo.h"


struct hkpSolverInfo {
    float one;                                // 00
    float tau;                                // 04
    float damping;                            // 08
    float frictionTau;                        // 0C
    clib::hkVector4f globalAccelerationPerSubStep; // 10
    clib::hkVector4f globalAccelerationPerStep; // 20
    clib::hkVector4f integrateVelocityFactor; // 30
    clib::hkVector4f invIntegrateVelocityFactor; // 40
    float dampDivTau;                         // 50
    float tauDivDamp;                         // 54
    float dampDivFrictionTau;                 // 58
    float frictionTauDivDamp;                 // 5C
    float contactRestingVelocity;             // 60
    hkpSolverInfo__DeactivationInfo deactivationInfo[6]; // 64
    float deltaTime;                          // 10C
    float invDeltaTime;                       // 110
    int32_t numSteps;                         // 114
    int32_t numMicroSteps;                    // 118
    float invNumMicroSteps;                   // 11C
    float invNumSteps;                        // 120
    bool forceCoherentConstraintOrderingInSolver; // 124
    uint8_t deactivationNumInactiveFramesSelectFlag[2]; // 125
    uint8_t deactivationIntegrateCounter;     // 127
    float maxConstraintViolationSqrd;         // 128
    unsigned char _pad_12C[0x4];
};

static_assert(sizeof(hkpSolverInfo) == 0x130, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, one) == 0x00, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, tau) == 0x04, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, damping) == 0x08, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, frictionTau) == 0x0C, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, globalAccelerationPerSubStep) == 0x10, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, globalAccelerationPerStep) == 0x20, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, integrateVelocityFactor) == 0x30, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, invIntegrateVelocityFactor) == 0x40, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, dampDivTau) == 0x50, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, tauDivDamp) == 0x54, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, dampDivFrictionTau) == 0x58, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, frictionTauDivDamp) == 0x5C, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, contactRestingVelocity) == 0x60, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, deactivationInfo) == 0x64, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, deltaTime) == 0x10C, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, invDeltaTime) == 0x110, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, numSteps) == 0x114, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, numMicroSteps) == 0x118, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, invNumMicroSteps) == 0x11C, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, invNumSteps) == 0x120, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, forceCoherentConstraintOrderingInSolver) == 0x124, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, deactivationNumInactiveFramesSelectFlag) == 0x125, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, deactivationIntegrateCounter) == 0x127, "hkpSolverInfo layout");
static_assert(offsetof(hkpSolverInfo, maxConstraintViolationSqrd) == 0x128, "hkpSolverInfo layout");
