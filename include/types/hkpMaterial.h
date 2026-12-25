// hkpMaterial -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263000), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkHalf.h"


struct hkpMaterial {
    int8_t responseType;                      // 00
    unsigned char _pad_1[0x1];
    hkHalf rollingFrictionMultiplier;         // 02
    float friction;                           // 04
    float restitution;                        // 08
};

static_assert(sizeof(hkpMaterial) == 0xC, "hkpMaterial layout");
static_assert(offsetof(hkpMaterial, responseType) == 0x00, "hkpMaterial layout");
static_assert(offsetof(hkpMaterial, rollingFrictionMultiplier) == 0x02, "hkpMaterial layout");
static_assert(offsetof(hkpMaterial, friction) == 0x04, "hkpMaterial layout");
static_assert(offsetof(hkpMaterial, restitution) == 0x08, "hkpMaterial layout");
