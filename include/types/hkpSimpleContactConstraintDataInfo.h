// hkpSimpleContactConstraintDataInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270d40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkHalf.h"


struct hkpSimpleContactConstraintDataInfo {
    uint16_t flags;                           // 00
    uint16_t index;                           // 02
    float internalData0;                      // 04
    hkHalf rollingFrictionMultiplier;         // 08
    hkHalf internalData1;                     // 0A
    uint32_t data[5];                         // 0C
};

static_assert(sizeof(hkpSimpleContactConstraintDataInfo) == 0x20, "hkpSimpleContactConstraintDataInfo layout");
static_assert(offsetof(hkpSimpleContactConstraintDataInfo, flags) == 0x00, "hkpSimpleContactConstraintDataInfo layout");
static_assert(offsetof(hkpSimpleContactConstraintDataInfo, index) == 0x02, "hkpSimpleContactConstraintDataInfo layout");
static_assert(offsetof(hkpSimpleContactConstraintDataInfo, internalData0) == 0x04, "hkpSimpleContactConstraintDataInfo layout");
static_assert(offsetof(hkpSimpleContactConstraintDataInfo, rollingFrictionMultiplier) == 0x08, "hkpSimpleContactConstraintDataInfo layout");
static_assert(offsetof(hkpSimpleContactConstraintDataInfo, internalData1) == 0x0A, "hkpSimpleContactConstraintDataInfo layout");
static_assert(offsetof(hkpSimpleContactConstraintDataInfo, data) == 0x0C, "hkpSimpleContactConstraintDataInfo layout");
