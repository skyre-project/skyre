// hkRootLevelContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432612d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkRootLevelContainer__NamedVariant;

struct hkRootLevelContainer {
    clib::hkArrayOf<hkRootLevelContainer__NamedVariant> namedVariants; // 00
};

static_assert(sizeof(hkRootLevelContainer) == 0x10, "hkRootLevelContainer layout");
static_assert(offsetof(hkRootLevelContainer, namedVariants) == 0x00, "hkRootLevelContainer layout");
