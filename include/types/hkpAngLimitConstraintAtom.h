// hkpAngLimitConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270bb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpAngLimitConstraintAtom : public hkpConstraintAtom {
    uint8_t isEnabled;                        // 02
    uint8_t limitAxis;                        // 03
    float minAngle;                           // 04
    float maxAngle;                           // 08
    float angularLimitsTauFactor;             // 0C
};

static_assert(sizeof(hkpAngLimitConstraintAtom) == 0x10, "hkpAngLimitConstraintAtom layout");
static_assert(offsetof(hkpAngLimitConstraintAtom, isEnabled) == 0x02, "hkpAngLimitConstraintAtom layout");
static_assert(offsetof(hkpAngLimitConstraintAtom, limitAxis) == 0x03, "hkpAngLimitConstraintAtom layout");
static_assert(offsetof(hkpAngLimitConstraintAtom, minAngle) == 0x04, "hkpAngLimitConstraintAtom layout");
static_assert(offsetof(hkpAngLimitConstraintAtom, maxAngle) == 0x08, "hkpAngLimitConstraintAtom layout");
static_assert(offsetof(hkpAngLimitConstraintAtom, angularLimitsTauFactor) == 0x0C, "hkpAngLimitConstraintAtom layout");
