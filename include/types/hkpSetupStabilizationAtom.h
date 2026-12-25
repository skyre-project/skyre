// hkpSetupStabilizationAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271150), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpSetupStabilizationAtom : public hkpConstraintAtom {
    bool enabled;                             // 02
    unsigned char _pad_3[0x1];
    float maxAngle;                           // 04
    uint8_t padding[8];                       // 08
};

static_assert(sizeof(hkpSetupStabilizationAtom) == 0x10, "hkpSetupStabilizationAtom layout");
static_assert(offsetof(hkpSetupStabilizationAtom, enabled) == 0x02, "hkpSetupStabilizationAtom layout");
static_assert(offsetof(hkpSetupStabilizationAtom, maxAngle) == 0x04, "hkpSetupStabilizationAtom layout");
static_assert(offsetof(hkpSetupStabilizationAtom, padding) == 0x08, "hkpSetupStabilizationAtom layout");
