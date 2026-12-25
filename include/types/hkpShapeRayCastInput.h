// hkpShapeRayCastInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpRayShapeCollectionFilter;

struct hkpShapeRayCastInput {
    clib::hkVector4f from;                    // 00
    clib::hkVector4f to;                      // 10
    uint32_t filterInfo;                      // 20
    unsigned char _pad_24[0x4];
    hkpRayShapeCollectionFilter* rayShapeCollectionFilter; // 28
};

static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput layout");
static_assert(offsetof(hkpShapeRayCastInput, from) == 0x00, "hkpShapeRayCastInput layout");
static_assert(offsetof(hkpShapeRayCastInput, to) == 0x10, "hkpShapeRayCastInput layout");
static_assert(offsetof(hkpShapeRayCastInput, filterInfo) == 0x20, "hkpShapeRayCastInput layout");
static_assert(offsetof(hkpShapeRayCastInput, rayShapeCollectionFilter) == 0x28, "hkpShapeRayCastInput layout");
