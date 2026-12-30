// Struct_14042d8f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14042bca5, 0x30 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042d8f0 {
    unsigned char _pad_0[0xC];
    int32_t stateAndRefCount;                 // 0C  std::int32_t  // src: GUESS (confidence: medium) (state bits and count changed with atomic exchange)
    void* loadJob;                            // 10  // src: GUESS (confidence: medium) (pending request from the request pool, cleared on release)
    unsigned char _pad_18[0x8];
    void* stream;                             // 20  // src: GUESS (confidence: medium) (counted stream kept in the entry for reuse)
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_14042d8f0) == 0x30, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, stateAndRefCount) == 0x0C, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, loadJob) == 0x10, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, stream) == 0x20, "Struct_14042d8f0 layout");
static_assert(offsetof(Struct_14042d8f0, unk28) == 0x28, "Struct_14042d8f0 layout");
