// Struct_14100bac0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14100d75b, 0x18 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100bac0 {
    void* buffer;                             // 00  // src: GUESS (confidence: medium) (graphics buffer bound as vertex buffer and released)
    void* cpuCopy;                            // 08  // src: GUESS (confidence: medium) (allocated memory holding a copy of the buffer contents)
    uint32_t byteSize;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (size used for allocating and copying the contents)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14100bac0) == 0x18, "Struct_14100bac0 layout");
static_assert(offsetof(Struct_14100bac0, buffer) == 0x00, "Struct_14100bac0 layout");
static_assert(offsetof(Struct_14100bac0, cpuCopy) == 0x08, "Struct_14100bac0 layout");
static_assert(offsetof(Struct_14100bac0, byteSize) == 0x10, "Struct_14100bac0 layout");
