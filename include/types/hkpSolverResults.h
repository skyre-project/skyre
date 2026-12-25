// hkpSolverResults -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpSolverResults {
    float impulseApplied;                     // 00
    float internalSolverData;                 // 04
};

static_assert(sizeof(hkpSolverResults) == 0x8, "hkpSolverResults layout");
static_assert(offsetof(hkpSolverResults, impulseApplied) == 0x00, "hkpSolverResults layout");
static_assert(offsetof(hkpSolverResults, internalSolverData) == 0x04, "hkpSolverResults layout");
