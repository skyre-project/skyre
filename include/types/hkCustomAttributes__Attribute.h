// hkCustomAttributes::Attribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b2f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkCustomAttributes__Attribute {
    char* name;                               // 00  // src: HAVOK_SDK (type)
    clib::hkVariantOf value;                  // 08
};

static_assert(sizeof(hkCustomAttributes__Attribute) == 0x18, "hkCustomAttributes__Attribute layout");
static_assert(offsetof(hkCustomAttributes__Attribute, name) == 0x00, "hkCustomAttributes__Attribute layout");
static_assert(offsetof(hkCustomAttributes__Attribute, value) == 0x08, "hkCustomAttributes__Attribute layout");
