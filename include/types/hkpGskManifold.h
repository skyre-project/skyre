// hkpGskManifold -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpGskManifold__ContactPoint.h"


struct hkpGskManifold {
    uint8_t numVertsA;                        // 00
    uint8_t numVertsB;                        // 01
    uint8_t numContactPoints;                 // 02
    unsigned char _pad_3[0x1];
    hkpGskManifold__ContactPoint contactPoints[4]; // 04
    uint8_t padding[32];                      // 24
};

static_assert(sizeof(hkpGskManifold) == 0x44, "hkpGskManifold layout");
static_assert(offsetof(hkpGskManifold, numVertsA) == 0x00, "hkpGskManifold layout");
static_assert(offsetof(hkpGskManifold, numVertsB) == 0x01, "hkpGskManifold layout");
static_assert(offsetof(hkpGskManifold, numContactPoints) == 0x02, "hkpGskManifold layout");
static_assert(offsetof(hkpGskManifold, contactPoints) == 0x04, "hkpGskManifold layout");
static_assert(offsetof(hkpGskManifold, padding) == 0x24, "hkpGskManifold layout");
