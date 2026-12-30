// Struct_140e175b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e175b0 {
    int32_t resourceId;                       // 00  std::int32_t  // src: GUESS (confidence: medium) (key of the entry, copied into a resource id)
    unsigned char _pad_4[0x4];
    int32_t bindingType;                      // 08  std::int32_t  // src: GUESS (confidence: medium) (copied into the binding type, zero means a resource)
    unsigned char _pad_C[0x4];
    void* resource;                           // 10  // src: GUESS (confidence: medium) (reference-counted resource of the binding)
};

static_assert(sizeof(Struct_140e175b0) == 0x18, "Struct_140e175b0 layout");
static_assert(offsetof(Struct_140e175b0, resourceId) == 0x00, "Struct_140e175b0 layout");
static_assert(offsetof(Struct_140e175b0, bindingType) == 0x08, "Struct_140e175b0 layout");
static_assert(offsetof(Struct_140e175b0, resource) == 0x10, "Struct_140e175b0 layout");
