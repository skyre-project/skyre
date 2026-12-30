// Struct_14019a5f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14059d9a0;

struct Struct_14019a5f0 {
    uint32_t slotCapacity;                    // 00  std::uint32_t  // src: GUESS (confidence: medium) (limit of the slot index, sizes the array)
    uint32_t tlsIndex;                        // 04  std::uint32_t  // src: GUESS (confidence: medium) (thread local storage index allocated for the table)
    Struct_14059d9a0* slots;                  // 08  // src: GUESS (confidence: medium) (array of thread id and queue pairs)
    uint32_t slotCount;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (counted up to give the next slot index)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14019a5f0) == 0x18, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, slotCapacity) == 0x00, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, tlsIndex) == 0x04, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, slots) == 0x08, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, slotCount) == 0x10, "Struct_14019a5f0 layout");
