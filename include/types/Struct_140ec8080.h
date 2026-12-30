// Struct_140ec8080 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec8080 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[160];                       // 08  std::uint8_t [0xA0]
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0x4];
    void* currentRecord;                      // B0  // src: GUESS (confidence: medium) (record found in the slot table, used from then on)
};

static_assert(sizeof(Struct_140ec8080) == 0xB8, "Struct_140ec8080 layout");
static_assert(offsetof(Struct_140ec8080, unk08) == 0x08, "Struct_140ec8080 layout");
static_assert(offsetof(Struct_140ec8080, unkA8) == 0xA8, "Struct_140ec8080 layout");
static_assert(offsetof(Struct_140ec8080, currentRecord) == 0xB0, "Struct_140ec8080 layout");
