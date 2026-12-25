// hkpConstraintData::ConstraintInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintInfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintInfo.h"

struct hkpConstraintAtom;

struct hkpConstraintData__ConstraintInfo : public hkpConstraintInfo {
    hkpConstraintAtom* atoms;                 // 10
    uint32_t sizeOfAllAtoms;                  // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkpConstraintData__ConstraintInfo) == 0x20, "hkpConstraintData__ConstraintInfo layout");
static_assert(offsetof(hkpConstraintData__ConstraintInfo, atoms) == 0x10, "hkpConstraintData__ConstraintInfo layout");
static_assert(offsetof(hkpConstraintData__ConstraintInfo, sizeOfAllAtoms) == 0x18, "hkpConstraintData__ConstraintInfo layout");
