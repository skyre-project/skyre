// hkpTwistLimitConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271240), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpTwistLimitConstraintAtom : public hkpConstraintAtom {
    uint8_t isEnabled;                        // 02
    uint8_t twistAxis;                        // 03
    uint8_t refAxis;                          // 04
    unsigned char _pad_5[0x3];
    float minAngle;                           // 08
    float maxAngle;                           // 0C
    float angularLimitsTauFactor;             // 10
};

static_assert(sizeof(hkpTwistLimitConstraintAtom) == 0x14, "hkpTwistLimitConstraintAtom layout");
static_assert(offsetof(hkpTwistLimitConstraintAtom, isEnabled) == 0x02, "hkpTwistLimitConstraintAtom layout");
static_assert(offsetof(hkpTwistLimitConstraintAtom, twistAxis) == 0x03, "hkpTwistLimitConstraintAtom layout");
static_assert(offsetof(hkpTwistLimitConstraintAtom, refAxis) == 0x04, "hkpTwistLimitConstraintAtom layout");
static_assert(offsetof(hkpTwistLimitConstraintAtom, minAngle) == 0x08, "hkpTwistLimitConstraintAtom layout");
static_assert(offsetof(hkpTwistLimitConstraintAtom, maxAngle) == 0x0C, "hkpTwistLimitConstraintAtom layout");
static_assert(offsetof(hkpTwistLimitConstraintAtom, angularLimitsTauFactor) == 0x10, "hkpTwistLimitConstraintAtom layout");
