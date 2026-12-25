// hkpGenericConstraintDataScheme::ConstraintInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432640c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpGenericConstraintDataScheme__ConstraintInfo {
    int32_t maxSizeOfSchema;                  // 00
    int32_t sizeOfSchemas;                    // 04
    int32_t numSolverResults;                 // 08
    int32_t numSolverElemTemps;               // 0C
};

static_assert(sizeof(hkpGenericConstraintDataScheme__ConstraintInfo) == 0x10, "hkpGenericConstraintDataScheme__ConstraintInfo layout");
static_assert(offsetof(hkpGenericConstraintDataScheme__ConstraintInfo, maxSizeOfSchema) == 0x00, "hkpGenericConstraintDataScheme__ConstraintInfo layout");
static_assert(offsetof(hkpGenericConstraintDataScheme__ConstraintInfo, sizeOfSchemas) == 0x04, "hkpGenericConstraintDataScheme__ConstraintInfo layout");
static_assert(offsetof(hkpGenericConstraintDataScheme__ConstraintInfo, numSolverResults) == 0x08, "hkpGenericConstraintDataScheme__ConstraintInfo layout");
static_assert(offsetof(hkpGenericConstraintDataScheme__ConstraintInfo, numSolverElemTemps) == 0x0C, "hkpGenericConstraintDataScheme__ConstraintInfo layout");
