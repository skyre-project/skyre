// hkGeometry::Triangle -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b670), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkGeometry__Triangle {
    int32_t a;                                // 00
    int32_t b;                                // 04
    int32_t c;                                // 08
    int32_t material;                         // 0C
};

static_assert(sizeof(hkGeometry__Triangle) == 0x10, "hkGeometry__Triangle layout");
static_assert(offsetof(hkGeometry__Triangle, a) == 0x00, "hkGeometry__Triangle layout");
static_assert(offsetof(hkGeometry__Triangle, b) == 0x04, "hkGeometry__Triangle layout");
static_assert(offsetof(hkGeometry__Triangle, c) == 0x08, "hkGeometry__Triangle layout");
static_assert(offsetof(hkGeometry__Triangle, material) == 0x0C, "hkGeometry__Triangle layout");
