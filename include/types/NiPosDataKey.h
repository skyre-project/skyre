// name: NiPosDataKey  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f650e0
// NiPosDataKey -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiPosDataKey {
    float time;                               // 00  // src: GUESS (confidence: high) (the current time is compared with the first and last key at this offset)
    float valueX;                             // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    float valueY;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    float valueZ;                             // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
};

static_assert(sizeof(NiPosDataKey) == 0x10, "NiPosDataKey layout");
static_assert(offsetof(NiPosDataKey, time) == 0x00, "NiPosDataKey layout");
static_assert(offsetof(NiPosDataKey, valueX) == 0x04, "NiPosDataKey layout");
static_assert(offsetof(NiPosDataKey, valueY) == 0x08, "NiPosDataKey layout");
static_assert(offsetof(NiPosDataKey, valueZ) == 0x0C, "NiPosDataKey layout");
