// Struct_140fd4430 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd4430 {
    uint64_t entries;                         // 00  std::uint64_t  // src: GUESS (confidence: medium) (table of entry pointers)
    uint32_t capacity;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) (number of slots, doubled on growth)
    uint32_t tombstoneCount;                  // 0C  std::uint32_t  // src: GUESS (confidence: medium) (slots marked deleted, zero after rehash)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t hitCount;                        // 14  std::uint32_t  // src: GUESS (confidence: medium) (raised when the key is already present)
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t lockState;                       // 1C  std::uint32_t  // src: GUESS (confidence: medium) (reader count with top bit for the writer)
};

static_assert(sizeof(Struct_140fd4430) == 0x20, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, entries) == 0x00, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, capacity) == 0x08, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, tombstoneCount) == 0x0C, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk10) == 0x10, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, hitCount) == 0x14, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, unk18) == 0x18, "Struct_140fd4430 layout");
static_assert(offsetof(Struct_140fd4430, lockState) == 0x1C, "Struct_140fd4430 layout");
