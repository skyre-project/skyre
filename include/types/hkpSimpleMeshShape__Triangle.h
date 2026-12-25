// hkpSimpleMeshShape::Triangle -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpSimpleMeshShape__Triangle {
    int32_t a;                                // 00
    int32_t b;                                // 04
    int32_t c;                                // 08
    uint16_t weldingInfo;                     // 0C
    unsigned char _pad_E[0x2];
};

static_assert(sizeof(hkpSimpleMeshShape__Triangle) == 0x10, "hkpSimpleMeshShape__Triangle layout");
static_assert(offsetof(hkpSimpleMeshShape__Triangle, a) == 0x00, "hkpSimpleMeshShape__Triangle layout");
static_assert(offsetof(hkpSimpleMeshShape__Triangle, b) == 0x04, "hkpSimpleMeshShape__Triangle layout");
static_assert(offsetof(hkpSimpleMeshShape__Triangle, c) == 0x08, "hkpSimpleMeshShape__Triangle layout");
static_assert(offsetof(hkpSimpleMeshShape__Triangle, weldingInfo) == 0x0C, "hkpSimpleMeshShape__Triangle layout");
