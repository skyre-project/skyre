// hkpLinFrictionConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270f70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpLinFrictionConstraintAtom : public hkpConstraintAtom {
    uint8_t isEnabled;                        // 02
    uint8_t frictionAxis;                     // 03
    float maxFrictionForce;                   // 04
};

static_assert(sizeof(hkpLinFrictionConstraintAtom) == 0x8, "hkpLinFrictionConstraintAtom layout");
static_assert(offsetof(hkpLinFrictionConstraintAtom, isEnabled) == 0x02, "hkpLinFrictionConstraintAtom layout");
static_assert(offsetof(hkpLinFrictionConstraintAtom, frictionAxis) == 0x03, "hkpLinFrictionConstraintAtom layout");
static_assert(offsetof(hkpLinFrictionConstraintAtom, maxFrictionForce) == 0x04, "hkpLinFrictionConstraintAtom layout");
