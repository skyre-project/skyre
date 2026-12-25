// hkpConstraintInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpConstraintInfo {
    int32_t maxSizeOfSchema;                  // 00
    int32_t sizeOfSchemas;                    // 04
    int32_t numSolverResults;                 // 08
    int32_t numSolverElemTemps;               // 0C
};

static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo layout");
static_assert(offsetof(hkpConstraintInfo, maxSizeOfSchema) == 0x00, "hkpConstraintInfo layout");
static_assert(offsetof(hkpConstraintInfo, sizeOfSchemas) == 0x04, "hkpConstraintInfo layout");
static_assert(offsetof(hkpConstraintInfo, numSolverResults) == 0x08, "hkpConstraintInfo layout");
static_assert(offsetof(hkpConstraintInfo, numSolverElemTemps) == 0x0C, "hkpConstraintInfo layout");
