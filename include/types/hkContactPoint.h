// hkContactPoint -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b710), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkContactPoint {
    clib::hkVector4f position;                // 00
    clib::hkVector4f separatingNormal;        // 10
};

static_assert(sizeof(hkContactPoint) == 0x20, "hkContactPoint layout");
static_assert(offsetof(hkContactPoint, position) == 0x00, "hkContactPoint layout");
static_assert(offsetof(hkContactPoint, separatingNormal) == 0x10, "hkContactPoint layout");
