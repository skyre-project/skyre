// hkpMovingSurfaceModifierConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270cf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpModifierConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpModifierConstraintAtom.h"


struct hkpMovingSurfaceModifierConstraintAtom : public hkpModifierConstraintAtom {
    clib::hkVector4f velocity;                // 30
};

static_assert(sizeof(hkpMovingSurfaceModifierConstraintAtom) == 0x40, "hkpMovingSurfaceModifierConstraintAtom layout");
static_assert(offsetof(hkpMovingSurfaceModifierConstraintAtom, velocity) == 0x30, "hkpMovingSurfaceModifierConstraintAtom layout");
