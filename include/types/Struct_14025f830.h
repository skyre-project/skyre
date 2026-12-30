// Struct_14025f830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14025f830 {
    unsigned char _pad_0[0x8];
    void* queuedHandles;                      // 08  // src: GUESS (confidence: medium) (counted collection of queued model handles, created on first use)
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_14025f830) == 0x20, "Struct_14025f830 layout");
static_assert(offsetof(Struct_14025f830, queuedHandles) == 0x08, "Struct_14025f830 layout");
static_assert(offsetof(Struct_14025f830, unk10) == 0x10, "Struct_14025f830 layout");
static_assert(offsetof(Struct_14025f830, unk18) == 0x18, "Struct_14025f830 layout");
