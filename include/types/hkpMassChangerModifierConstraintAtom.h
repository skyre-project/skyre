// hkpMassChangerModifierConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432711a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpModifierConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpModifierConstraintAtom.h"


struct hkpMassChangerModifierConstraintAtom : public hkpModifierConstraintAtom {
    clib::hkVector4f factorA;                 // 30
    clib::hkVector4f factorB;                 // 40
};

static_assert(sizeof(hkpMassChangerModifierConstraintAtom) == 0x50, "hkpMassChangerModifierConstraintAtom layout");
static_assert(offsetof(hkpMassChangerModifierConstraintAtom, factorA) == 0x30, "hkpMassChangerModifierConstraintAtom layout");
static_assert(offsetof(hkpMassChangerModifierConstraintAtom, factorB) == 0x40, "hkpMassChangerModifierConstraintAtom layout");
