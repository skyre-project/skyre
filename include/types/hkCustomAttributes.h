// hkCustomAttributes -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b340), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkCustomAttributes__Attribute;

struct hkCustomAttributes {
    clib::hkSimpleArrayOf<hkCustomAttributes__Attribute> attributes; // 00
};

static_assert(sizeof(hkCustomAttributes) == 0x10, "hkCustomAttributes layout");
static_assert(offsetof(hkCustomAttributes, attributes) == 0x00, "hkCustomAttributes layout");
