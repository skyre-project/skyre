// hkpWorldRayCastInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpWorldRayCastInput {
    clib::hkVector4f from;                    // 00
    clib::hkVector4f to;                      // 10
    bool enableShapeCollectionFilter;         // 20
    unsigned char _pad_21[0x3];
    uint32_t filterInfo;                      // 24
    unsigned char _pad_28[0x8];
};

static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput layout");
static_assert(offsetof(hkpWorldRayCastInput, from) == 0x00, "hkpWorldRayCastInput layout");
static_assert(offsetof(hkpWorldRayCastInput, to) == 0x10, "hkpWorldRayCastInput layout");
static_assert(offsetof(hkpWorldRayCastInput, enableShapeCollectionFilter) == 0x20, "hkpWorldRayCastInput layout");
static_assert(offsetof(hkpWorldRayCastInput, filterInfo) == 0x24, "hkpWorldRayCastInput layout");
