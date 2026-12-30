// Struct_140e18470 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e18470 {
    uint32_t handleType;                      // 00  std::uint32_t  // src: GUESS (confidence: medium) (zero means the handle holds a resource)
    unsigned char _pad_4[0x4];
    void* resource;                           // 08  // src: GUESS (confidence: medium) (reference-counted resource held by the handle)
};

static_assert(sizeof(Struct_140e18470) == 0x10, "Struct_140e18470 layout");
static_assert(offsetof(Struct_140e18470, handleType) == 0x00, "Struct_140e18470 layout");
static_assert(offsetof(Struct_140e18470, resource) == 0x08, "Struct_140e18470 layout");
