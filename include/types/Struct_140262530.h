// Struct_140262530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140262530 {
    unsigned char _pad_0[0x8];
    void* queuedHandles;                      // 08  // src: GUESS (confidence: medium) (counted collection of queued model handles, created on first use)
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140262530) == 0x20, "Struct_140262530 layout");
static_assert(offsetof(Struct_140262530, queuedHandles) == 0x08, "Struct_140262530 layout");
static_assert(offsetof(Struct_140262530, unk10) == 0x10, "Struct_140262530 layout");
static_assert(offsetof(Struct_140262530, unk18) == 0x18, "Struct_140262530 layout");
