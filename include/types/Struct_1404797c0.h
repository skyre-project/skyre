// Struct_1404797c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140479f20;

struct Struct_1404797c0 {
    Struct_140479f20* params;                 // 00  // src: FO4_PDB (confidence: high) BGSProcessContext::rParams (old: unk00)
    void* execState;                          // 08  // src: FO4_PDB (confidence: high) BGSProcessContext::rExecState (old: unk08)
    char unk10;                               // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_1404797c0) == 0x18, "Struct_1404797c0 layout");
static_assert(offsetof(Struct_1404797c0, params) == 0x00, "Struct_1404797c0 layout");
static_assert(offsetof(Struct_1404797c0, execState) == 0x08, "Struct_1404797c0 layout");
static_assert(offsetof(Struct_1404797c0, unk10) == 0x10, "Struct_1404797c0 layout");
