// Struct_140fdb980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fdb980 {
    float unk00;                              // 00
    float unk04;                              // 04
    float planes;                             // 08  // src: GUESS (confidence: medium) (first of six frustum planes walked with the plane mask)
    float unk0C;                              // 0C
    uint8_t unk10[80];                        // 10  std::uint8_t [0x50]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140fdb980) == 0x68, "Struct_140fdb980 layout");
static_assert(offsetof(Struct_140fdb980, unk00) == 0x00, "Struct_140fdb980 layout");
static_assert(offsetof(Struct_140fdb980, unk04) == 0x04, "Struct_140fdb980 layout");
static_assert(offsetof(Struct_140fdb980, planes) == 0x08, "Struct_140fdb980 layout");
static_assert(offsetof(Struct_140fdb980, unk0C) == 0x0C, "Struct_140fdb980 layout");
static_assert(offsetof(Struct_140fdb980, unk10) == 0x10, "Struct_140fdb980 layout");
static_assert(offsetof(Struct_140fdb980, unk60) == 0x60, "Struct_140fdb980 layout");
