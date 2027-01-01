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
    clib::BSTScatterTable map;                // 00  src: GUESS (confidence: high) (hash bucket array indexed by CRC32 of the key)
};

static_assert(sizeof(FactionCrimeGoldRecord) == 0x30, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, map.capacity) == 0x0C, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, map.free) == 0x10, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, map.sentinel) == 0x18, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, map.entries) == 0x28, "FactionCrimeGoldRecord layout");
