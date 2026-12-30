// Struct_14085bcc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14085bcc0 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (array storage indexed and copied by element)
    uint32_t capacity;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (compared with new count before the array is grown)
    unsigned char _pad_14[0x4];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of elements, loop limit and set after copying)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_14085bcc0) == 0x20, "Struct_14085bcc0 layout");
static_assert(offsetof(Struct_14085bcc0, entries) == 0x08, "Struct_14085bcc0 layout");
static_assert(offsetof(Struct_14085bcc0, capacity) == 0x10, "Struct_14085bcc0 layout");
static_assert(offsetof(Struct_14085bcc0, count) == 0x18, "Struct_14085bcc0 layout");
