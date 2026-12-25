// hkpShapeRayCastCollectorOutput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpShapeRayCastCollectorOutput {
    clib::hkVector4f normal;                  // 00
    float hitFraction;                        // 10
    int32_t extraInfo;                        // 14
    uint32_t shapeKey;                        // 18
    int32_t pad;                              // 1C
};

static_assert(sizeof(hkpShapeRayCastCollectorOutput) == 0x20, "hkpShapeRayCastCollectorOutput layout");
static_assert(offsetof(hkpShapeRayCastCollectorOutput, normal) == 0x00, "hkpShapeRayCastCollectorOutput layout");
static_assert(offsetof(hkpShapeRayCastCollectorOutput, hitFraction) == 0x10, "hkpShapeRayCastCollectorOutput layout");
static_assert(offsetof(hkpShapeRayCastCollectorOutput, extraInfo) == 0x14, "hkpShapeRayCastCollectorOutput layout");
static_assert(offsetof(hkpShapeRayCastCollectorOutput, shapeKey) == 0x18, "hkpShapeRayCastCollectorOutput layout");
static_assert(offsetof(hkpShapeRayCastCollectorOutput, pad) == 0x1C, "hkpShapeRayCastCollectorOutput layout");
