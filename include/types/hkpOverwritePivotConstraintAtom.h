// hkpOverwritePivotConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270ed0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpOverwritePivotConstraintAtom : public hkpConstraintAtom {
    uint8_t copyToPivotBFromPivotA;           // 02
    unsigned char _pad_3[0x1];
};

static_assert(sizeof(hkpOverwritePivotConstraintAtom) == 0x4, "hkpOverwritePivotConstraintAtom layout");
static_assert(offsetof(hkpOverwritePivotConstraintAtom, copyToPivotBFromPivotA) == 0x02, "hkpOverwritePivotConstraintAtom layout");
