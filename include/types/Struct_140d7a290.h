// Struct_140d7a290 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7a290 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t resourceType;                    // 08  std::uint32_t  // src: GUESS (confidence: low) (zero means the resource is reference counted)
    unsigned char _pad_C[0x4];
    void* resource;                           // 10  // src: GUESS (confidence: medium) (resource that gets a reference when copied)
};

static_assert(sizeof(Struct_140d7a290) == 0x18, "Struct_140d7a290 layout");
static_assert(offsetof(Struct_140d7a290, unk00) == 0x00, "Struct_140d7a290 layout");
static_assert(offsetof(Struct_140d7a290, resourceType) == 0x08, "Struct_140d7a290 layout");
static_assert(offsetof(Struct_140d7a290, resource) == 0x10, "Struct_140d7a290 layout");
