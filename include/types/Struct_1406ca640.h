// Struct_1406ca640 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406ca640 {
    unsigned char _pad_0[0x54];
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    unsigned char _pad_60[0x98];
    void* currentProcess;                     // F8  // src: GUESS (confidence: medium) (process of the actor, asked for the current weapon)
    unsigned char _pad_100[0x104];
    uint32_t unk204;                          // 204  std::uint32_t
};

static_assert(sizeof(Struct_1406ca640) == 0x208, "Struct_1406ca640 layout");
static_assert(offsetof(Struct_1406ca640, unk54) == 0x54, "Struct_1406ca640 layout");
static_assert(offsetof(Struct_1406ca640, unk58) == 0x58, "Struct_1406ca640 layout");
static_assert(offsetof(Struct_1406ca640, unk5C) == 0x5C, "Struct_1406ca640 layout");
static_assert(offsetof(Struct_1406ca640, currentProcess) == 0xF8, "Struct_1406ca640 layout");
static_assert(offsetof(Struct_1406ca640, unk204) == 0x204, "Struct_1406ca640 layout");
