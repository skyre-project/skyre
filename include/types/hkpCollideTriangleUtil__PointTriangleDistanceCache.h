// hkpCollideTriangleUtil::PointTriangleDistanceCache -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCollideTriangleUtil__PointTriangleDistanceCache {
    float invEdgeLen[3];                      // 00
    float invNormalLen;                       // 0C
    float normalLen;                          // 10
};

static_assert(sizeof(hkpCollideTriangleUtil__PointTriangleDistanceCache) == 0x14, "hkpCollideTriangleUtil__PointTriangleDistanceCache layout");
static_assert(offsetof(hkpCollideTriangleUtil__PointTriangleDistanceCache, invEdgeLen) == 0x00, "hkpCollideTriangleUtil__PointTriangleDistanceCache layout");
static_assert(offsetof(hkpCollideTriangleUtil__PointTriangleDistanceCache, invNormalLen) == 0x0C, "hkpCollideTriangleUtil__PointTriangleDistanceCache layout");
static_assert(offsetof(hkpCollideTriangleUtil__PointTriangleDistanceCache, normalLen) == 0x10, "hkpCollideTriangleUtil__PointTriangleDistanceCache layout");
