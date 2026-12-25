// hkGeometry -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b6c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkGeometry__Triangle;

struct hkGeometry {
    clib::hkArrayOf<clib::hkVector4f> vertices; // 00
    clib::hkArrayOf<hkGeometry__Triangle> triangles; // 10
};

static_assert(sizeof(hkGeometry) == 0x20, "hkGeometry layout");
static_assert(offsetof(hkGeometry, vertices) == 0x00, "hkGeometry layout");
static_assert(offsetof(hkGeometry, triangles) == 0x10, "hkGeometry layout");
