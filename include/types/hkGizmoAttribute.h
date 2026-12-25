// hkGizmoAttribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ae40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkGizmoAttribute {
    bool visible;                             // 00
    unsigned char _pad_1[0x7];
    char* label;                              // 08  // src: HAVOK_SDK (type)
    int8_t type;                              // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkGizmoAttribute) == 0x18, "hkGizmoAttribute layout");
static_assert(offsetof(hkGizmoAttribute, visible) == 0x00, "hkGizmoAttribute layout");
static_assert(offsetof(hkGizmoAttribute, label) == 0x08, "hkGizmoAttribute layout");
static_assert(offsetof(hkGizmoAttribute, type) == 0x10, "hkGizmoAttribute layout");
