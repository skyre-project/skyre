// Struct_14060c100 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14060c100 {
    unsigned char _pad_0[0x8];
    uint64_t contentFiles;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (array of the content file entries)
    unsigned char _pad_10[0x8];
    uint32_t contentFileCount;                // 18  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loop over the content file entries)
    unsigned char _pad_1C[0x1C];
    uint64_t pendingRequest;                  // 38  std::uint64_t  // src: GUESS (confidence: medium) (handle of the running search, minus one when none)
    uint64_t unk40;                           // 40  std::uint64_t
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t processedCount;                  // 58  std::uint32_t  // src: GUESS (confidence: medium) (position reached in the array of content ids)
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_14060c100) == 0x60, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, contentFiles) == 0x08, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, contentFileCount) == 0x18, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, pendingRequest) == 0x38, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, unk40) == 0x40, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, unk48) == 0x48, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, unk50) == 0x50, "Struct_14060c100 layout");
static_assert(offsetof(Struct_14060c100, processedCount) == 0x58, "Struct_14060c100 layout");
