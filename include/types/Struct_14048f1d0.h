// Struct_14048f1d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140381250;

struct Struct_14048f1d0 {
    unsigned char _pad_0[0x14C];
    uint32_t bucketCount;                     // 14C  std::uint32_t  // src: GUESS (confidence: medium) (gives the end of the table being walked)
    unsigned char _pad_150[0x18];
    Struct_140381250* buckets;                // 168  (retail code: Struct_140381250)  // src: GUESS (confidence: medium) (hash table storage walked entry by entry)
    unsigned char _pad_170[0x4];
    uint32_t unk174;                          // 174  std::uint32_t
    unsigned char _pad_178[0x14];
    uint32_t unk18C;                          // 18C  std::uint32_t
    uint32_t unk190;                          // 190  std::uint32_t
    unsigned char _pad_194[0x38];
    uint32_t unk1CC;                          // 1CC  std::uint32_t
    uint32_t unk1D0;                          // 1D0  std::uint32_t
    unsigned char _pad_1D4[0x4];
};

static_assert(sizeof(Struct_14048f1d0) == 0x1D8, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, bucketCount) == 0x14C, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, buckets) == 0x168, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, unk174) == 0x174, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, unk18C) == 0x18C, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, unk190) == 0x190, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, unk1CC) == 0x1CC, "Struct_14048f1d0 layout");
static_assert(offsetof(Struct_14048f1d0, unk1D0) == 0x1D0, "Struct_14048f1d0 layout");
