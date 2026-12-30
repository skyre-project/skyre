// Struct_1407d7dc0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407d7dc0 {
    unsigned char _pad_0[0x8];
    uint64_t entries;                         // 08  std::uint64_t  // src: GUESS (confidence: medium) (array storage searched by key, destroyed and freed)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of entries, loop limit, reset after freeing)
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1407d7dc0) == 0x28, "Struct_1407d7dc0 layout");
static_assert(offsetof(Struct_1407d7dc0, entries) == 0x08, "Struct_1407d7dc0 layout");
static_assert(offsetof(Struct_1407d7dc0, unk10) == 0x10, "Struct_1407d7dc0 layout");
static_assert(offsetof(Struct_1407d7dc0, count) == 0x18, "Struct_1407d7dc0 layout");
static_assert(offsetof(Struct_1407d7dc0, unk20) == 0x20, "Struct_1407d7dc0 layout");
