// Struct_14090f760 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14090f760 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    float unk08;                              // 08
    float containerMaxEncumbrance;            // 0C  // src: FO4_PDB (confidence: medium) DisableHeavyItemsFunc::fContainerMaxEncumbrance (old: unk0C)
    char unk10;                               // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_14090f760) == 0x18, "Struct_14090f760 layout");
static_assert(offsetof(Struct_14090f760, unk00) == 0x00, "Struct_14090f760 layout");
static_assert(offsetof(Struct_14090f760, unk04) == 0x04, "Struct_14090f760 layout");
static_assert(offsetof(Struct_14090f760, unk08) == 0x08, "Struct_14090f760 layout");
static_assert(offsetof(Struct_14090f760, containerMaxEncumbrance) == 0x0C, "Struct_14090f760 layout");
static_assert(offsetof(Struct_14090f760, unk10) == 0x10, "Struct_14090f760 layout");
