// Struct_140d7a0d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7a0d0 {
    uint32_t resourceId;                      // 00  std::uint32_t  // src: GUESS (confidence: medium) (key of the table entry, also used as its hash)
    unsigned char _pad_4[0x4];
    uint32_t handleType;                      // 08  std::uint32_t  // src: GUESS (confidence: medium) (zero means the handle holds a reference-counted resource)
    unsigned char _pad_C[0x4];
    uint64_t resource;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (reference-counted resource held by the handle)
};

static_assert(sizeof(Struct_140d7a0d0) == 0x18, "Struct_140d7a0d0 layout");
static_assert(offsetof(Struct_140d7a0d0, resourceId) == 0x00, "Struct_140d7a0d0 layout");
static_assert(offsetof(Struct_140d7a0d0, handleType) == 0x08, "Struct_140d7a0d0 layout");
static_assert(offsetof(Struct_140d7a0d0, resource) == 0x10, "Struct_140d7a0d0 layout");
