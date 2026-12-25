// hkContactPointMaterial -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b760), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkContactPointMaterial {
    uint64_t userData;                        // 00
    unsigned char friction[0x1];                      // 08
    uint8_t restitution;                      // 09
    unsigned char maxImpulse[0x1];                    // 0A
    uint8_t flags;                            // 0B
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkContactPointMaterial) == 0x10, "hkContactPointMaterial layout");
static_assert(offsetof(hkContactPointMaterial, userData) == 0x00, "hkContactPointMaterial layout");
static_assert(offsetof(hkContactPointMaterial, friction) == 0x08, "hkContactPointMaterial layout");
static_assert(offsetof(hkContactPointMaterial, restitution) == 0x09, "hkContactPointMaterial layout");
static_assert(offsetof(hkContactPointMaterial, maxImpulse) == 0x0A, "hkContactPointMaterial layout");
static_assert(offsetof(hkContactPointMaterial, flags) == 0x0B, "hkContactPointMaterial layout");
