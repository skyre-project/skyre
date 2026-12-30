// Struct_1414bc7c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414bc7c0 {
    void* stackEntries;                       // 00  // src: GUESS (confidence: medium) (array of suspended stack entries)
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t stackEntryCount;                 // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of entries walked in the stack array)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1414bc7c0) == 0x18, "Struct_1414bc7c0 layout");
static_assert(offsetof(Struct_1414bc7c0, stackEntries) == 0x00, "Struct_1414bc7c0 layout");
static_assert(offsetof(Struct_1414bc7c0, unk08) == 0x08, "Struct_1414bc7c0 layout");
static_assert(offsetof(Struct_1414bc7c0, stackEntryCount) == 0x10, "Struct_1414bc7c0 layout");
