// hkpCogWheelConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432713d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpCogWheelConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0x2];
    float cogWheelRadiusA;                    // 04
    float cogWheelRadiusB;                    // 08
    bool isScrew;                             // 0C
    int8_t memOffsetToInitialAngleOffset;     // 0D
    int8_t memOffsetToPrevAngle;              // 0E
    int8_t memOffsetToRevolutionCounter;      // 0F
};

static_assert(sizeof(hkpCogWheelConstraintAtom) == 0x10, "hkpCogWheelConstraintAtom layout");
static_assert(offsetof(hkpCogWheelConstraintAtom, cogWheelRadiusA) == 0x04, "hkpCogWheelConstraintAtom layout");
static_assert(offsetof(hkpCogWheelConstraintAtom, cogWheelRadiusB) == 0x08, "hkpCogWheelConstraintAtom layout");
static_assert(offsetof(hkpCogWheelConstraintAtom, isScrew) == 0x0C, "hkpCogWheelConstraintAtom layout");
static_assert(offsetof(hkpCogWheelConstraintAtom, memOffsetToInitialAngleOffset) == 0x0D, "hkpCogWheelConstraintAtom layout");
static_assert(offsetof(hkpCogWheelConstraintAtom, memOffsetToPrevAngle) == 0x0E, "hkpCogWheelConstraintAtom layout");
static_assert(offsetof(hkpCogWheelConstraintAtom, memOffsetToRevolutionCounter) == 0x0F, "hkpCogWheelConstraintAtom layout");
