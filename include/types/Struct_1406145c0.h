// Struct_1406145c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406145c0 {
    void* fileName;                           // 00  // src: FO4_PDB (confidence: high) BGSSaveLoadFileEntry::pFileName (old: unk00)
    unsigned char _pad_8[0x58];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_1406145c0) == 0x68, "Struct_1406145c0 layout");
static_assert(offsetof(Struct_1406145c0, fileName) == 0x00, "Struct_1406145c0 layout");
static_assert(offsetof(Struct_1406145c0, unk60) == 0x60, "Struct_1406145c0 layout");
