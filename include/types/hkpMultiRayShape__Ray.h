// hkpMultiRayShape::Ray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262300), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpMultiRayShape__Ray {
    clib::hkVector4f start;                   // 00
    clib::hkVector4f end;                     // 10
};

static_assert(sizeof(hkpMultiRayShape__Ray) == 0x20, "hkpMultiRayShape__Ray layout");
static_assert(offsetof(hkpMultiRayShape__Ray, start) == 0x00, "hkpMultiRayShape__Ray layout");
static_assert(offsetof(hkpMultiRayShape__Ray, end) == 0x10, "hkpMultiRayShape__Ray layout");
