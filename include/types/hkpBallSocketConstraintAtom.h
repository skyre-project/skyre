// hkpBallSocketConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270a20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpBallSocketConstraintAtom : public hkpConstraintAtom {
    uint8_t solvingMethod;                    // 02
    uint8_t bodiesToNotify;                   // 03
    unsigned char velocityStabilizationFactor[0x1];   // 04
    unsigned char _pad_5[0x3];
    float maxImpulse;                         // 08
    float inertiaStabilizationFactor;         // 0C
};

static_assert(sizeof(hkpBallSocketConstraintAtom) == 0x10, "hkpBallSocketConstraintAtom layout");
static_assert(offsetof(hkpBallSocketConstraintAtom, solvingMethod) == 0x02, "hkpBallSocketConstraintAtom layout");
static_assert(offsetof(hkpBallSocketConstraintAtom, bodiesToNotify) == 0x03, "hkpBallSocketConstraintAtom layout");
static_assert(offsetof(hkpBallSocketConstraintAtom, velocityStabilizationFactor) == 0x04, "hkpBallSocketConstraintAtom layout");
static_assert(offsetof(hkpBallSocketConstraintAtom, maxImpulse) == 0x08, "hkpBallSocketConstraintAtom layout");
static_assert(offsetof(hkpBallSocketConstraintAtom, inertiaStabilizationFactor) == 0x0C, "hkpBallSocketConstraintAtom layout");
