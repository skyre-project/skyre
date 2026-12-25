// hkpSetLocalTransformsConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271290), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpSetLocalTransformsConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0xE];
    clib::hkTransformf transformA;            // 10
    clib::hkTransformf transformB;            // 50
};

static_assert(sizeof(hkpSetLocalTransformsConstraintAtom) == 0x90, "hkpSetLocalTransformsConstraintAtom layout");
static_assert(offsetof(hkpSetLocalTransformsConstraintAtom, transformA) == 0x10, "hkpSetLocalTransformsConstraintAtom layout");
static_assert(offsetof(hkpSetLocalTransformsConstraintAtom, transformB) == 0x50, "hkpSetLocalTransformsConstraintAtom layout");
