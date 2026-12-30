// Struct_14121d510 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14121d510 {
    uint32_t capacityAndFlags;                // 00  std::uint32_t  // src: GUESS (confidence: medium) (low bits are the capacity, top bit marks inline storage)
    unsigned char _pad_4[0x4];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (inline elements or pointer to them, depending on the top bit)
    unsigned char _pad_10[0x20];
    uint32_t entryCount;                      // 30  std::uint32_t  // src: GUESS (confidence: medium) (old count compared with and set to the new count)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_14121d510) == 0x38, "Struct_14121d510 layout");
static_assert(offsetof(Struct_14121d510, capacityAndFlags) == 0x00, "Struct_14121d510 layout");
static_assert(offsetof(Struct_14121d510, entries) == 0x08, "Struct_14121d510 layout");
static_assert(offsetof(Struct_14121d510, entryCount) == 0x30, "Struct_14121d510 layout");
