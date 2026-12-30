// Struct_140b4b0c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b4b0c0 {
    unsigned char _pad_0[0x10];
    void* world;                              // 10  // src: GUESS (confidence: medium) (passed as the world to the island operations, has the lock count)
    unsigned char _pad_18[0x118];
    void* simulationIsland;                   // 130  // src: GUESS (confidence: medium) (used as simulation island, its entities are deactivated)
};

static_assert(sizeof(Struct_140b4b0c0) == 0x138, "Struct_140b4b0c0 layout");
static_assert(offsetof(Struct_140b4b0c0, world) == 0x10, "Struct_140b4b0c0 layout");
static_assert(offsetof(Struct_140b4b0c0, simulationIsland) == 0x130, "Struct_140b4b0c0 layout");
