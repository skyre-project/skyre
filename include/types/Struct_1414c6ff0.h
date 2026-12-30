// Struct_1414c6ff0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1414c2930;

struct Struct_1414c6ff0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    void* unk10;                              // 10
    Struct_1414c2930* freeHead;               // 18  (retail code: Struct_1414c2930)  // src: GUESS (confidence: medium) (first node of the list of nodes kept for reuse)
};

static_assert(sizeof(Struct_1414c6ff0) == 0x20, "Struct_1414c6ff0 layout");
static_assert(offsetof(Struct_1414c6ff0, unk08) == 0x08, "Struct_1414c6ff0 layout");
static_assert(offsetof(Struct_1414c6ff0, unk0C) == 0x0C, "Struct_1414c6ff0 layout");
static_assert(offsetof(Struct_1414c6ff0, unk10) == 0x10, "Struct_1414c6ff0 layout");
static_assert(offsetof(Struct_1414c6ff0, freeHead) == 0x18, "Struct_1414c6ff0 layout");
