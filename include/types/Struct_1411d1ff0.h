// Struct_1411d1ff0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411d1ff0 {
    int32_t type;                             // 00  std::int32_t  // src: FO4_PDB (confidence: medium) BSPathingFaceTarget::eType (old: unk00)
    int32_t unk04;                            // 04  std::int32_t
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    float heading;                            // 10  // src: GUESS (confidence: medium) (takes the heading computed from the path node direction)
    float unk14;                              // 14
};

static_assert(sizeof(Struct_1411d1ff0) == 0x18, "Struct_1411d1ff0 layout");
static_assert(offsetof(Struct_1411d1ff0, type) == 0x00, "Struct_1411d1ff0 layout");
static_assert(offsetof(Struct_1411d1ff0, unk04) == 0x04, "Struct_1411d1ff0 layout");
static_assert(offsetof(Struct_1411d1ff0, unk08) == 0x08, "Struct_1411d1ff0 layout");
static_assert(offsetof(Struct_1411d1ff0, unk0C) == 0x0C, "Struct_1411d1ff0 layout");
static_assert(offsetof(Struct_1411d1ff0, heading) == 0x10, "Struct_1411d1ff0 layout");
static_assert(offsetof(Struct_1411d1ff0, unk14) == 0x14, "Struct_1411d1ff0 layout");
