// Struct_140295d80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140295d80 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]
    uint32_t unk0C;                           // 0C  std::uint32_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* endMarker;                          // 18  // src: GUESS (confidence: medium) (chain walk stops when the next entry equals it)
    unsigned char _pad_20[0x8];
    void* buckets;                            // 28  // src: GUESS (confidence: medium) (hash table storage indexed by the masked hash)
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t entryCount;                       // 34  std::int32_t  // src: GUESS (confidence: medium) (raised on insert and lowered on removal)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140295d80) == 0x40, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, unk08) == 0x08, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, unk0C) == 0x0C, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, unk10) == 0x10, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, endMarker) == 0x18, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, buckets) == 0x28, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, unk30) == 0x30, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, entryCount) == 0x34, "Struct_140295d80 layout");
static_assert(offsetof(Struct_140295d80, unk38) == 0x38, "Struct_140295d80 layout");
