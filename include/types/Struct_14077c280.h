// Struct_14077c280 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14077c280 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t iterationCount;                  // 10  std::uint32_t  // src: GUESS (confidence: medium) (counts to ten, then the timer is checked and it restarts)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14077c280) == 0x18, "Struct_14077c280 layout");
static_assert(offsetof(Struct_14077c280, unk00) == 0x00, "Struct_14077c280 layout");
static_assert(offsetof(Struct_14077c280, unk08) == 0x08, "Struct_14077c280 layout");
static_assert(offsetof(Struct_14077c280, iterationCount) == 0x10, "Struct_14077c280 layout");
