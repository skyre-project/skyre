// hkpLinLimitConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270b60), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpLinLimitConstraintAtom : public hkpConstraintAtom {
    uint8_t axisIndex;                        // 02
    unsigned char _pad_3[0x1];
    float min;                                // 04
    float max;                                // 08
};

static_assert(sizeof(hkpLinLimitConstraintAtom) == 0xC, "hkpLinLimitConstraintAtom layout");
static_assert(offsetof(hkpLinLimitConstraintAtom, axisIndex) == 0x02, "hkpLinLimitConstraintAtom layout");
static_assert(offsetof(hkpLinLimitConstraintAtom, min) == 0x04, "hkpLinLimitConstraintAtom layout");
static_assert(offsetof(hkpLinLimitConstraintAtom, max) == 0x08, "hkpLinLimitConstraintAtom layout");
