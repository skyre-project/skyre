// hkpCompressedMeshShape::BigTriangle -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338c40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCompressedMeshShape__BigTriangle {
    uint16_t a;                               // 00
    uint16_t b;                               // 02
    uint16_t c;                               // 04
    unsigned char _pad_6[0x2];
    uint32_t material;                        // 08
    uint16_t weldingInfo;                     // 0C
    uint16_t transformIndex;                  // 0E
};

static_assert(sizeof(hkpCompressedMeshShape__BigTriangle) == 0x10, "hkpCompressedMeshShape__BigTriangle layout");
static_assert(offsetof(hkpCompressedMeshShape__BigTriangle, a) == 0x00, "hkpCompressedMeshShape__BigTriangle layout");
static_assert(offsetof(hkpCompressedMeshShape__BigTriangle, b) == 0x02, "hkpCompressedMeshShape__BigTriangle layout");
static_assert(offsetof(hkpCompressedMeshShape__BigTriangle, c) == 0x04, "hkpCompressedMeshShape__BigTriangle layout");
static_assert(offsetof(hkpCompressedMeshShape__BigTriangle, material) == 0x08, "hkpCompressedMeshShape__BigTriangle layout");
static_assert(offsetof(hkpCompressedMeshShape__BigTriangle, weldingInfo) == 0x0C, "hkpCompressedMeshShape__BigTriangle layout");
static_assert(offsetof(hkpCompressedMeshShape__BigTriangle, transformIndex) == 0x0E, "hkpCompressedMeshShape__BigTriangle layout");
