// Struct_14046b750 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14046b750 {
    unsigned char _pad_0[0x48];
    uint64_t avoidedRefs;                     // 48  std::uint64_t  // src: GUESS (confidence: medium) (array of reference handles the actor flees from)
    unsigned char _pad_50[0x8];
    uint32_t avoidedRefCount;                 // 58  std::uint32_t  // src: GUESS (confidence: medium) (number of avoided reference handles)
    unsigned char _pad_5C[0xD];
    uint8_t unk69;                            // 69  std::uint8_t
    uint8_t unk6A;                            // 6A  std::uint8_t
    unsigned char _pad_6B[0x1];
    uint8_t unk6C;                            // 6C  std::uint8_t
    unsigned char _pad_6D[0x3];
};

static_assert(sizeof(Struct_14046b750) == 0x70, "Struct_14046b750 layout");
static_assert(offsetof(Struct_14046b750, avoidedRefs) == 0x48, "Struct_14046b750 layout");
static_assert(offsetof(Struct_14046b750, avoidedRefCount) == 0x58, "Struct_14046b750 layout");
static_assert(offsetof(Struct_14046b750, unk69) == 0x69, "Struct_14046b750 layout");
static_assert(offsetof(Struct_14046b750, unk6A) == 0x6A, "Struct_14046b750 layout");
static_assert(offsetof(Struct_14046b750, unk6C) == 0x6C, "Struct_14046b750 layout");
