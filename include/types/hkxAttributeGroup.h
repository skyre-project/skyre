// hkxAttributeGroup -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271d90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkxAttribute;

struct hkxAttributeGroup {
    clib::hkStringPtr name;                   // 00
    clib::hkArrayOf<hkxAttribute> attributes; // 08
};

static_assert(sizeof(hkxAttributeGroup) == 0x18, "hkxAttributeGroup layout");
static_assert(offsetof(hkxAttributeGroup, name) == 0x00, "hkxAttributeGroup layout");
static_assert(offsetof(hkxAttributeGroup, attributes) == 0x08, "hkxAttributeGroup layout");
