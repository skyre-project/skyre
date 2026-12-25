// Struct_1403860e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403860e0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    void* currentVars;                        // 10  // src: FO4_PDB (confidence: high) ScriptRunner::m_currentVars (old: unk10)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x24];
    char scriptErrorFound;                    // 5C  // src: FO4_PDB (confidence: medium) ScriptRunner::m_bScriptErrorFound (old: unk5C)
    unsigned char _pad_5D[0x3];
};

static_assert(sizeof(Struct_1403860e0) == 0x60, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, unk00) == 0x00, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, unk08) == 0x08, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, currentVars) == 0x10, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, unk18) == 0x18, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, unk20) == 0x20, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, unk30) == 0x30, "Struct_1403860e0 layout");
static_assert(offsetof(Struct_1403860e0, scriptErrorFound) == 0x5C, "Struct_1403860e0 layout");
