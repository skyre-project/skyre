// hkbRoleAttribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bc20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbRoleAttribute {
    int16_t role;                             // 00
    int16_t flags;                            // 02
};

static_assert(sizeof(hkbRoleAttribute) == 0x4, "hkbRoleAttribute layout");
static_assert(offsetof(hkbRoleAttribute, role) == 0x00, "hkbRoleAttribute layout");
static_assert(offsetof(hkbRoleAttribute, flags) == 0x02, "hkbRoleAttribute layout");
