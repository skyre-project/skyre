// hkQTransform -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325aa20), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkQTransform {
    clib::hkQuaternionf rotation;             // 00
    clib::hkVector4f translation;             // 10
};

static_assert(sizeof(hkQTransform) == 0x20, "hkQTransform layout");
static_assert(offsetof(hkQTransform, rotation) == 0x00, "hkQTransform layout");
static_assert(offsetof(hkQTransform, translation) == 0x10, "hkQTransform layout");
