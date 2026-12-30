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
    CombatPath* path;                         // 00  (retail code: CombatPath)  // src: GUESS (confidence: medium) (combat path followed by the search)
    float checkStartTime;                     // 08  // src: GUESS (confidence: medium) (time stamp of the last destination check)
    float checkInterval;                      // 0C  // src: GUESS (confidence: medium) (time until the next destination check)
};

static_assert(sizeof(Struct_1408c7060) == 0x10, "Struct_1408c7060 layout");
static_assert(offsetof(Struct_1408c7060, path) == 0x00, "Struct_1408c7060 layout");
static_assert(offsetof(Struct_1408c7060, checkStartTime) == 0x08, "Struct_1408c7060 layout");
static_assert(offsetof(Struct_1408c7060, checkInterval) == 0x0C, "Struct_1408c7060 layout");
