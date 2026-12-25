// hkpLinConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270d90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpLinConstraintAtom : public hkpConstraintAtom {
    uint8_t axisIndex;                        // 02
    unsigned char _pad_3[0x1];
};

static_assert(sizeof(hkpLinConstraintAtom) == 0x4, "hkpLinConstraintAtom layout");
static_assert(offsetof(hkpLinConstraintAtom, axisIndex) == 0x02, "hkpLinConstraintAtom layout");
