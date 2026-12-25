// hkpPulleyConstraintDataAtoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264480), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTranslationsConstraintAtom.h"
#include "types/hkpPulleyConstraintAtom.h"


struct hkpPulleyConstraintDataAtoms {
    hkpSetLocalTranslationsConstraintAtom translations; // 00
    hkpPulleyConstraintAtom pulley;           // 30
};

static_assert(sizeof(hkpPulleyConstraintDataAtoms) == 0x70, "hkpPulleyConstraintDataAtoms layout");
static_assert(offsetof(hkpPulleyConstraintDataAtoms, translations) == 0x00, "hkpPulleyConstraintDataAtoms layout");
static_assert(offsetof(hkpPulleyConstraintDataAtoms, pulley) == 0x30, "hkpPulleyConstraintDataAtoms layout");
