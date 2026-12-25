// Struct_1408c7060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct CombatPath;

struct Struct_1408c7060 {
    CombatPath* unk00;                        // 00  (retail code: CombatPath)
    float unk08;                              // 08
    float unk0C;                              // 0C
};

static_assert(sizeof(Struct_1408c7060) == 0x10, "Struct_1408c7060 layout");
static_assert(offsetof(Struct_1408c7060, unk00) == 0x00, "Struct_1408c7060 layout");
static_assert(offsetof(Struct_1408c7060, unk08) == 0x08, "Struct_1408c7060 layout");
static_assert(offsetof(Struct_1408c7060, unk0C) == 0x0C, "Struct_1408c7060 layout");
