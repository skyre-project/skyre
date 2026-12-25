// hkRootLevelContainer::NamedVariant -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261280), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkRootLevelContainer__NamedVariant {
    clib::hkStringPtr name;                   // 00
    clib::hkStringPtr className;              // 08
    clib::hkVariantOf* variant;               // 10  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkRootLevelContainer__NamedVariant) == 0x18, "hkRootLevelContainer__NamedVariant layout");
static_assert(offsetof(hkRootLevelContainer__NamedVariant, name) == 0x00, "hkRootLevelContainer__NamedVariant layout");
static_assert(offsetof(hkRootLevelContainer__NamedVariant, className) == 0x08, "hkRootLevelContainer__NamedVariant layout");
static_assert(offsetof(hkRootLevelContainer__NamedVariant, variant) == 0x10, "hkRootLevelContainer__NamedVariant layout");
