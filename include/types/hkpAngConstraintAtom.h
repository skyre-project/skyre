// hkpAngConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270e30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpAngConstraintAtom : public hkpConstraintAtom {
    uint8_t firstConstrainedAxis;             // 02
    uint8_t numConstrainedAxes;               // 03
};

static_assert(sizeof(hkpAngConstraintAtom) == 0x4, "hkpAngConstraintAtom layout");
static_assert(offsetof(hkpAngConstraintAtom, firstConstrainedAxis) == 0x02, "hkpAngConstraintAtom layout");
static_assert(offsetof(hkpAngConstraintAtom, numConstrainedAxes) == 0x03, "hkpAngConstraintAtom layout");
