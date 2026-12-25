// Struct_14045df30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14045dd80;

struct Struct_14045df30 {
    void* params;                             // 00  // src: FO4_PDB (confidence: high) BGSProcessContext::rParams (old: unk00)
    Struct_14045dd80* execState;              // 08  // src: FO4_PDB (confidence: medium) BGSProcessContext::rExecState (old: unk08)
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_14045df30) == 0x18, "Struct_14045df30 layout");
static_assert(offsetof(Struct_14045df30, params) == 0x00, "Struct_14045df30 layout");
static_assert(offsetof(Struct_14045df30, execState) == 0x08, "Struct_14045df30 layout");
static_assert(offsetof(Struct_14045df30, unk10) == 0x10, "Struct_14045df30 layout");
