// Struct_14089d110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14089d110 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x4];
    uint32_t stackSize;                       // 0C  std::uint32_t  // src: GUESS (confidence: medium) (used bytes of the stack, lowered when a value is popped)
};

static_assert(sizeof(Struct_14089d110) == 0x10, "Struct_14089d110 layout");
static_assert(offsetof(Struct_14089d110, unk00) == 0x00, "Struct_14089d110 layout");
static_assert(offsetof(Struct_14089d110, stackSize) == 0x0C, "Struct_14089d110 layout");
