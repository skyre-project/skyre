// hkpPulleyConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270c00), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpPulleyConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0xE];
    clib::hkVector4f fixedPivotAinWorld;      // 10
    clib::hkVector4f fixedPivotBinWorld;      // 20
    float ropeLength;                         // 30
    float leverageOnBodyB;                    // 34
    unsigned char _pad_38[0x8];
};

static_assert(sizeof(hkpPulleyConstraintAtom) == 0x40, "hkpPulleyConstraintAtom layout");
static_assert(offsetof(hkpPulleyConstraintAtom, fixedPivotAinWorld) == 0x10, "hkpPulleyConstraintAtom layout");
static_assert(offsetof(hkpPulleyConstraintAtom, fixedPivotBinWorld) == 0x20, "hkpPulleyConstraintAtom layout");
static_assert(offsetof(hkpPulleyConstraintAtom, ropeLength) == 0x30, "hkpPulleyConstraintAtom layout");
static_assert(offsetof(hkpPulleyConstraintAtom, leverageOnBodyB) == 0x34, "hkpPulleyConstraintAtom layout");
