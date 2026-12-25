// hkpModifierConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270fc0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpModifierConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0xE];
    uint16_t modifierAtomSize;                // 10
    uint16_t childSize;                       // 12
    unsigned char _pad_14[0x4];
    hkpConstraintAtom* child;                 // 18
    uint32_t pad[2];                          // 20
    unsigned char _pad_28[0x8];
};

static_assert(sizeof(hkpModifierConstraintAtom) == 0x30, "hkpModifierConstraintAtom layout");
static_assert(offsetof(hkpModifierConstraintAtom, modifierAtomSize) == 0x10, "hkpModifierConstraintAtom layout");
static_assert(offsetof(hkpModifierConstraintAtom, childSize) == 0x12, "hkpModifierConstraintAtom layout");
static_assert(offsetof(hkpModifierConstraintAtom, child) == 0x18, "hkpModifierConstraintAtom layout");
static_assert(offsetof(hkpModifierConstraintAtom, pad) == 0x20, "hkpModifierConstraintAtom layout");
