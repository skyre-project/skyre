// Struct_14045c070 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 83 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 83 functions, 85 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14045c6b0;

struct Struct_14045c070 {
    Struct_14045c6b0* params;                 // 00  // src: FO4_PDB (confidence: high) BGSProcessContext::rParams (old: unk00)
    void* execState;                          // 08  // src: FO4_PDB (confidence: high) BGSProcessContext::rExecState (old: unk08)
    uint16_t unk10;                           // 10  std::uint16_t
    char unk12;                               // 12
    unsigned char _pad_13[0x5];
};

static_assert(sizeof(Struct_14045c070) == 0x18, "Struct_14045c070 layout");
static_assert(offsetof(Struct_14045c070, params) == 0x00, "Struct_14045c070 layout");
static_assert(offsetof(Struct_14045c070, execState) == 0x08, "Struct_14045c070 layout");
static_assert(offsetof(Struct_14045c070, unk10) == 0x10, "Struct_14045c070 layout");
static_assert(offsetof(Struct_14045c070, unk12) == 0x12, "Struct_14045c070 layout");
