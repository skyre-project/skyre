// Struct_14042ded0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042ded0 {
    unsigned char _pad_0[0xC];
    int32_t stateAndRefCount;                 // 0C  std::int32_t  // src: GUESS (confidence: medium) (high bits hold the load state, changed atomically)
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* resource;                           // 20  // src: GUESS (confidence: medium) (loaded reference-counted resource)
};

static_assert(sizeof(Struct_14042ded0) == 0x28, "Struct_14042ded0 layout");
static_assert(offsetof(Struct_14042ded0, stateAndRefCount) == 0x0C, "Struct_14042ded0 layout");
static_assert(offsetof(Struct_14042ded0, unk10) == 0x10, "Struct_14042ded0 layout");
static_assert(offsetof(Struct_14042ded0, resource) == 0x20, "Struct_14042ded0 layout");
