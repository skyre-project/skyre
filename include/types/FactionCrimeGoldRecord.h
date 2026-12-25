// name: FactionCrimeGoldRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403b5360
// FactionCrimeGoldRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FactionCrimeGoldRecord {
    unsigned char _pad_0[0xC];
    uint32_t crimeGold;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
};

static_assert(sizeof(FactionCrimeGoldRecord) == 0x30, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, crimeGold) == 0x0C, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, unk10) == 0x10, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, unk18) == 0x18, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, unk28) == 0x28, "FactionCrimeGoldRecord layout");
