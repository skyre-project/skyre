// hkpBallSocketChainData::ConstraintInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263bb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpBallSocketChainData__ConstraintInfo {
    clib::hkVector4f pivotInA;                // 00
    clib::hkVector4f pivotInB;                // 10
};

static_assert(sizeof(hkpBallSocketChainData__ConstraintInfo) == 0x20, "hkpBallSocketChainData__ConstraintInfo layout");
static_assert(offsetof(hkpBallSocketChainData__ConstraintInfo, pivotInA) == 0x00, "hkpBallSocketChainData__ConstraintInfo layout");
static_assert(offsetof(hkpBallSocketChainData__ConstraintInfo, pivotInB) == 0x10, "hkpBallSocketChainData__ConstraintInfo layout");
