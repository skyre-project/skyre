// hkpRackAndPinionConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270ac0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpRackAndPinionConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0x2];
    float pinionRadiusOrScrewPitch;           // 04
    bool isScrew;                             // 08
    int8_t memOffsetToInitialAngleOffset;     // 09
    int8_t memOffsetToPrevAngle;              // 0A
    int8_t memOffsetToRevolutionCounter;      // 0B
};

static_assert(sizeof(hkpRackAndPinionConstraintAtom) == 0xC, "hkpRackAndPinionConstraintAtom layout");
static_assert(offsetof(hkpRackAndPinionConstraintAtom, pinionRadiusOrScrewPitch) == 0x04, "hkpRackAndPinionConstraintAtom layout");
static_assert(offsetof(hkpRackAndPinionConstraintAtom, isScrew) == 0x08, "hkpRackAndPinionConstraintAtom layout");
static_assert(offsetof(hkpRackAndPinionConstraintAtom, memOffsetToInitialAngleOffset) == 0x09, "hkpRackAndPinionConstraintAtom layout");
static_assert(offsetof(hkpRackAndPinionConstraintAtom, memOffsetToPrevAngle) == 0x0A, "hkpRackAndPinionConstraintAtom layout");
static_assert(offsetof(hkpRackAndPinionConstraintAtom, memOffsetToRevolutionCounter) == 0x0B, "hkpRackAndPinionConstraintAtom layout");
