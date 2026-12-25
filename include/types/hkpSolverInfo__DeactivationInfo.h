// hkpSolverInfo::DeactivationInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkHalf.h"


struct hkpSolverInfo__DeactivationInfo {
    float linearVelocityThresholdInv;         // 00
    float angularVelocityThresholdInv;        // 04
    float slowObjectVelocityMultiplier;       // 08
    float relativeSleepVelocityThreshold;     // 0C
    float maxDistSqrd[2];                     // 10
    hkHalf maxRotSqrd[2];                     // 18
};

static_assert(sizeof(hkpSolverInfo__DeactivationInfo) == 0x1C, "hkpSolverInfo__DeactivationInfo layout");
static_assert(offsetof(hkpSolverInfo__DeactivationInfo, linearVelocityThresholdInv) == 0x00, "hkpSolverInfo__DeactivationInfo layout");
static_assert(offsetof(hkpSolverInfo__DeactivationInfo, angularVelocityThresholdInv) == 0x04, "hkpSolverInfo__DeactivationInfo layout");
static_assert(offsetof(hkpSolverInfo__DeactivationInfo, slowObjectVelocityMultiplier) == 0x08, "hkpSolverInfo__DeactivationInfo layout");
static_assert(offsetof(hkpSolverInfo__DeactivationInfo, relativeSleepVelocityThreshold) == 0x0C, "hkpSolverInfo__DeactivationInfo layout");
static_assert(offsetof(hkpSolverInfo__DeactivationInfo, maxDistSqrd) == 0x10, "hkpSolverInfo__DeactivationInfo layout");
static_assert(offsetof(hkpSolverInfo__DeactivationInfo, maxRotSqrd) == 0x18, "hkpSolverInfo__DeactivationInfo layout");
