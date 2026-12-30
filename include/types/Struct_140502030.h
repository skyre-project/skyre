// Struct_140502030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140502030 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x80];
    int64_t unk88;                            // 88  std::int64_t
    void* pathPoints;                         // 90  // src: GUESS (confidence: medium) (array of points of the detailed path, appended while building)
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint32_t pathPointCount;                  // A0  std::uint32_t  // src: GUESS (confidence: medium) (size of the point array, two are needed for a path)
    unsigned char _pad_A4[0x4];
    uint8_t unkA8;                            // A8  std::uint8_t
    unsigned char _pad_A9[0x7];
};

static_assert(sizeof(Struct_140502030) == 0xB0, "Struct_140502030 layout");
static_assert(offsetof(Struct_140502030, unk00) == 0x00, "Struct_140502030 layout");
static_assert(offsetof(Struct_140502030, unk88) == 0x88, "Struct_140502030 layout");
static_assert(offsetof(Struct_140502030, pathPoints) == 0x90, "Struct_140502030 layout");
static_assert(offsetof(Struct_140502030, unk98) == 0x98, "Struct_140502030 layout");
static_assert(offsetof(Struct_140502030, pathPointCount) == 0xA0, "Struct_140502030 layout");
static_assert(offsetof(Struct_140502030, unkA8) == 0xA8, "Struct_140502030 layout");
