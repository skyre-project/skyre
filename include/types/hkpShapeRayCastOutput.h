// hkpShapeRayCastOutput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpShapeRayCastCollectorOutput=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpShapeRayCastCollectorOutput.h"


struct hkpShapeRayCastOutput : public hkpShapeRayCastCollectorOutput {
    uint32_t shapeKeys[8];                    // 20
    int32_t shapeKeyIndex;                    // 40
    unsigned char _pad_44[0xC];
};

static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput layout");
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeys) == 0x20, "hkpShapeRayCastOutput layout");
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeyIndex) == 0x40, "hkpShapeRayCastOutput layout");
