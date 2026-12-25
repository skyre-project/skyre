// hkpCenterOfMassChangerModifierConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432709d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpModifierConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpModifierConstraintAtom.h"


struct hkpCenterOfMassChangerModifierConstraintAtom : public hkpModifierConstraintAtom {
    clib::hkVector4f displacementA;           // 30
    clib::hkVector4f displacementB;           // 40
};

static_assert(sizeof(hkpCenterOfMassChangerModifierConstraintAtom) == 0x50, "hkpCenterOfMassChangerModifierConstraintAtom layout");
static_assert(offsetof(hkpCenterOfMassChangerModifierConstraintAtom, displacementA) == 0x30, "hkpCenterOfMassChangerModifierConstraintAtom layout");
static_assert(offsetof(hkpCenterOfMassChangerModifierConstraintAtom, displacementB) == 0x40, "hkpCenterOfMassChangerModifierConstraintAtom layout");
