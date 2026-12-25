// hkpShapeRayBundleCastInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpRayShapeCollectionFilter;

struct hkpShapeRayBundleCastInput {
    clib::hkVector4f from[3];                 // 00
    clib::hkVector4f to[3];                   // 30
    uint32_t filterInfo;                      // 60
    unsigned char _pad_64[0x4];
    hkpRayShapeCollectionFilter* rayShapeCollectionFilter; // 68
};

static_assert(sizeof(hkpShapeRayBundleCastInput) == 0x70, "hkpShapeRayBundleCastInput layout");
static_assert(offsetof(hkpShapeRayBundleCastInput, from) == 0x00, "hkpShapeRayBundleCastInput layout");
static_assert(offsetof(hkpShapeRayBundleCastInput, to) == 0x30, "hkpShapeRayBundleCastInput layout");
static_assert(offsetof(hkpShapeRayBundleCastInput, filterInfo) == 0x60, "hkpShapeRayBundleCastInput layout");
static_assert(offsetof(hkpShapeRayBundleCastInput, rayShapeCollectionFilter) == 0x68, "hkpShapeRayBundleCastInput layout");
