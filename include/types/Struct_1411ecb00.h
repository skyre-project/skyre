// Struct_1411ecb00 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1411ecb00; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411ecb00 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    uint64_t triangles;                       // 18  std::uint64_t  // src: FO4_PDB (confidence: medium) BSCompressedNavmeshBounds::pTriangles (old: unk18)
    uint64_t vertices;                        // 20  std::uint64_t  // src: FO4_PDB (confidence: medium) BSCompressedNavmeshBounds::pVertices (old: unk20)
    uint16_t unk28;                           // 28  std::uint16_t
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_1411ecb00) == 0x30, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk00) == 0x00, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk04) == 0x04, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk08) == 0x08, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk0C) == 0x0C, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk10) == 0x10, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk14) == 0x14, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, triangles) == 0x18, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, vertices) == 0x20, "Struct_1411ecb00 layout");
static_assert(offsetof(Struct_1411ecb00, unk28) == 0x28, "Struct_1411ecb00 layout");
