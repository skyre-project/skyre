// hkbAttributeModifierAssignment -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d570), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbAttributeModifierAssignment {
    int32_t attributeIndex;                   // 00
    float attributeValue;                     // 04
};

static_assert(sizeof(hkbAttributeModifierAssignment) == 0x8, "hkbAttributeModifierAssignment layout");
static_assert(offsetof(hkbAttributeModifierAssignment, attributeIndex) == 0x00, "hkbAttributeModifierAssignment layout");
static_assert(offsetof(hkbAttributeModifierAssignment, attributeValue) == 0x04, "hkbAttributeModifierAssignment layout");
