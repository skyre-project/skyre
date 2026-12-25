// hkbVariableInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432609e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbRoleAttribute.h"


struct hkbVariableInfo {
    hkbRoleAttribute role;                    // 00
    int8_t type;                              // 04
    unsigned char _pad_5[0x1];
};

static_assert(sizeof(hkbVariableInfo) == 0x6, "hkbVariableInfo layout");
static_assert(offsetof(hkbVariableInfo, role) == 0x00, "hkbVariableInfo layout");
static_assert(offsetof(hkbVariableInfo, type) == 0x04, "hkbVariableInfo layout");
