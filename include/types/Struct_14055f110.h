// Struct_14055f110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14055f110 {
    void* buffer;                             // 00  // src: GUESS (confidence: medium) (byte buffer the space was reserved in)
    uint32_t offset;                          // 08  std::uint32_t  // src: GUESS (confidence: medium) (offset of the reserved space, added to the buffer start)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_14055f110) == 0x10, "Struct_14055f110 layout");
static_assert(offsetof(Struct_14055f110, buffer) == 0x00, "Struct_14055f110 layout");
static_assert(offsetof(Struct_14055f110, offset) == 0x08, "Struct_14055f110 layout");
