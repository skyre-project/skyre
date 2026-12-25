// hkpLinSoftConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432712e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpLinSoftConstraintAtom : public hkpConstraintAtom {
    uint8_t axisIndex;                        // 02
    unsigned char _pad_3[0x1];
    float tau;                                // 04
    float damping;                            // 08
};

static_assert(sizeof(hkpLinSoftConstraintAtom) == 0xC, "hkpLinSoftConstraintAtom layout");
static_assert(offsetof(hkpLinSoftConstraintAtom, axisIndex) == 0x02, "hkpLinSoftConstraintAtom layout");
static_assert(offsetof(hkpLinSoftConstraintAtom, tau) == 0x04, "hkpLinSoftConstraintAtom layout");
static_assert(offsetof(hkpLinSoftConstraintAtom, damping) == 0x08, "hkpLinSoftConstraintAtom layout");
