// Struct_1411b6bf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementMessageActivateDoor;

struct Struct_1411b6bf0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x14];
    void* cell;                               // 20  // src: FO4_PDB (confidence: medium) BSPathingLocation::spCell (old: unk20)
    uint16_t triangle;                        // 28  std::uint16_t  // src: FO4_PDB (confidence: medium) BSPathingLocation::usTriangle (old: unk28)
    unsigned char _pad_2A[0x6];
    MovementMessageActivateDoor* unk30;       // 30  (retail code: MovementMessageActivateDoor)
};

static_assert(sizeof(Struct_1411b6bf0) == 0x38, "Struct_1411b6bf0 layout");
static_assert(offsetof(Struct_1411b6bf0, unk00) == 0x00, "Struct_1411b6bf0 layout");
static_assert(offsetof(Struct_1411b6bf0, unk04) == 0x04, "Struct_1411b6bf0 layout");
static_assert(offsetof(Struct_1411b6bf0, unk08) == 0x08, "Struct_1411b6bf0 layout");
static_assert(offsetof(Struct_1411b6bf0, cell) == 0x20, "Struct_1411b6bf0 layout");
static_assert(offsetof(Struct_1411b6bf0, triangle) == 0x28, "Struct_1411b6bf0 layout");
static_assert(offsetof(Struct_1411b6bf0, unk30) == 0x30, "Struct_1411b6bf0 layout");
