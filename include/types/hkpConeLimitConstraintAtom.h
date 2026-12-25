// hkpConeLimitConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270930), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpConeLimitConstraintAtom : public hkpConstraintAtom {
    uint8_t isEnabled;                        // 02
    uint8_t twistAxisInA;                     // 03
    uint8_t refAxisInB;                       // 04
    uint8_t angleMeasurementMode;             // 05
    uint8_t memOffsetToAngleOffset;           // 06
    unsigned char _pad_7[0x1];
    float minAngle;                           // 08
    float maxAngle;                           // 0C
    float angularLimitsTauFactor;             // 10
};

static_assert(sizeof(hkpConeLimitConstraintAtom) == 0x14, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, isEnabled) == 0x02, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, twistAxisInA) == 0x03, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, refAxisInB) == 0x04, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, angleMeasurementMode) == 0x05, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, memOffsetToAngleOffset) == 0x06, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, minAngle) == 0x08, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, maxAngle) == 0x0C, "hkpConeLimitConstraintAtom layout");
static_assert(offsetof(hkpConeLimitConstraintAtom, angularLimitsTauFactor) == 0x10, "hkpConeLimitConstraintAtom layout");
