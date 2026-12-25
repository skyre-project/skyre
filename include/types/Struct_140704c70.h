// Struct_140704c70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140704c70 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0xC];
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0xC];
    uint32_t type;                            // 20  std::uint32_t  // src: FO4_PDB (confidence: medium) ObjectstoAcquire::eType (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140704c70) == 0x28, "Struct_140704c70 layout");
static_assert(offsetof(Struct_140704c70, unk00) == 0x00, "Struct_140704c70 layout");
static_assert(offsetof(Struct_140704c70, unk10) == 0x10, "Struct_140704c70 layout");
static_assert(offsetof(Struct_140704c70, type) == 0x20, "Struct_140704c70 layout");
