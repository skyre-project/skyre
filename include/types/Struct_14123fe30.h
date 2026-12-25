// Struct_14123fe30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14123fe30 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    uint8_t startLocation[48];                // 10  std::uint8_t [0x30]  // src: FO4_PDB (confidence: high) BSRayCastPathRequest::StartLocation (old: unk10)
    uint8_t goalLocation[48];                 // 40  std::uint8_t [0x30]  // src: FO4_PDB (confidence: high) BSRayCastPathRequest::GoalLocation (old: unk40)
    void* unk70;                              // 70
    unsigned char _pad_78[0x8];
    int32_t unk80;                            // 80  std::int32_t
    unsigned char _pad_84[0x4];
};

static_assert(sizeof(Struct_14123fe30) == 0x88, "Struct_14123fe30 layout");
static_assert(offsetof(Struct_14123fe30, unk00) == 0x00, "Struct_14123fe30 layout");
static_assert(offsetof(Struct_14123fe30, unk08) == 0x08, "Struct_14123fe30 layout");
static_assert(offsetof(Struct_14123fe30, startLocation) == 0x10, "Struct_14123fe30 layout");
static_assert(offsetof(Struct_14123fe30, goalLocation) == 0x40, "Struct_14123fe30 layout");
static_assert(offsetof(Struct_14123fe30, unk70) == 0x70, "Struct_14123fe30 layout");
static_assert(offsetof(Struct_14123fe30, unk80) == 0x80, "Struct_14123fe30 layout");
