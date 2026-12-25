// hkxAttribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271d40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxAttribute {
    clib::hkStringPtr name;                   // 00
    clib::hkVariantOf* value;                 // 08  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkxAttribute) == 0x10, "hkxAttribute layout");
static_assert(offsetof(hkxAttribute, name) == 0x00, "hkxAttribute layout");
static_assert(offsetof(hkxAttribute, value) == 0x08, "hkxAttribute layout");
