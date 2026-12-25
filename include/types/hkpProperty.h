// hkpProperty -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432630a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpPropertyValue.h"


struct hkpProperty {
    uint32_t key;                             // 00
    uint32_t alignmentPadding;                // 04
    hkpPropertyValue value;                   // 08
};

static_assert(sizeof(hkpProperty) == 0x10, "hkpProperty layout");
static_assert(offsetof(hkpProperty, key) == 0x00, "hkpProperty layout");
static_assert(offsetof(hkpProperty, alignmentPadding) == 0x04, "hkpProperty layout");
static_assert(offsetof(hkpProperty, value) == 0x08, "hkpProperty layout");
