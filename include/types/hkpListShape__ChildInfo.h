// hkpListShape::ChildInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261930), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpShape;

struct hkpListShape__ChildInfo {
    hkpShape* shape;                          // 00
    uint32_t collisionFilterInfo;             // 08
    int32_t shapeSize;                        // 0C
    int32_t numChildShapes;                   // 10
    unsigned char _pad_14[0xC];
};

static_assert(sizeof(hkpListShape__ChildInfo) == 0x20, "hkpListShape__ChildInfo layout");
static_assert(offsetof(hkpListShape__ChildInfo, shape) == 0x00, "hkpListShape__ChildInfo layout");
static_assert(offsetof(hkpListShape__ChildInfo, collisionFilterInfo) == 0x08, "hkpListShape__ChildInfo layout");
static_assert(offsetof(hkpListShape__ChildInfo, shapeSize) == 0x0C, "hkpListShape__ChildInfo layout");
static_assert(offsetof(hkpListShape__ChildInfo, numChildShapes) == 0x10, "hkpListShape__ChildInfo layout");
