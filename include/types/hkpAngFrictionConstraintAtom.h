// hkpAngFrictionConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270980), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpAngFrictionConstraintAtom : public hkpConstraintAtom {
    uint8_t isEnabled;                        // 02
    uint8_t firstFrictionAxis;                // 03
    uint8_t numFrictionAxes;                  // 04
    unsigned char _pad_5[0x3];
    float maxFrictionTorque;                  // 08
};

static_assert(sizeof(hkpAngFrictionConstraintAtom) == 0xC, "hkpAngFrictionConstraintAtom layout");
static_assert(offsetof(hkpAngFrictionConstraintAtom, isEnabled) == 0x02, "hkpAngFrictionConstraintAtom layout");
static_assert(offsetof(hkpAngFrictionConstraintAtom, firstFrictionAxis) == 0x03, "hkpAngFrictionConstraintAtom layout");
static_assert(offsetof(hkpAngFrictionConstraintAtom, numFrictionAxes) == 0x04, "hkpAngFrictionConstraintAtom layout");
static_assert(offsetof(hkpAngFrictionConstraintAtom, maxFrictionTorque) == 0x08, "hkpAngFrictionConstraintAtom layout");
