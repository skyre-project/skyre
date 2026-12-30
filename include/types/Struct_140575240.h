// Struct_140575240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140575240 {
    void* records;                            // 00  // src: GUESS (confidence: medium) (storage of the 64-byte records copied from the source)
    uint32_t capacity;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) (compared with the source count before copying)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140575240) == 0x10, "Struct_140575240 layout");
static_assert(offsetof(Struct_140575240, records) == 0x00, "Struct_140575240 layout");
static_assert(offsetof(Struct_140575240, capacity) == 0x08, "Struct_140575240 layout");
