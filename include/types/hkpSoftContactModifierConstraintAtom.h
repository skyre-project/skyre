// hkpSoftContactModifierConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271330), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpModifierConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpModifierConstraintAtom.h"


struct hkpSoftContactModifierConstraintAtom : public hkpModifierConstraintAtom {
    float tau;                                // 30
    float maxAcceleration;                    // 34
    unsigned char _pad_38[0x8];
};

static_assert(sizeof(hkpSoftContactModifierConstraintAtom) == 0x40, "hkpSoftContactModifierConstraintAtom layout");
static_assert(offsetof(hkpSoftContactModifierConstraintAtom, tau) == 0x30, "hkpSoftContactModifierConstraintAtom layout");
static_assert(offsetof(hkpSoftContactModifierConstraintAtom, maxAcceleration) == 0x34, "hkpSoftContactModifierConstraintAtom layout");
