// Struct_1415bf5f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415bf5f0 {
    unsigned char _pad_0[0x20];
    uint8_t unk20[32];                        // 20  std::uint8_t [0x20]
    uint8_t unk40[48];                        // 40  std::uint8_t [0x30]
    int32_t unk70;                            // 70  std::int32_t
    unsigned char _pad_74[0x4];
    uint8_t unk78[16];                        // 78  std::uint8_t [0x10]
    uint8_t unk88;                            // 88  std::uint8_t
    uint8_t unk89;                            // 89  std::uint8_t
    unsigned char _pad_8A[0x1];
    uint8_t unk8B;                            // 8B  std::uint8_t
    uint8_t unk8C;                            // 8C  std::uint8_t
    unsigned char _pad_8D[0x3];
    uint64_t unk90;                           // 90  std::uint64_t
    uint64_t unk98;                           // 98  std::uint64_t
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_B0[0x30];
    void* stringPairs;                        // E0  // src: GUESS (confidence: medium) (storage of string pairs, only new ones are appended)
    unsigned char _pad_E8[0x8];
    uint32_t stringPairCount;                 // F0  std::uint32_t  // src: GUESS (confidence: medium) (bound of the search through the string pairs)
    unsigned char _pad_F4[0x4];
};

static_assert(sizeof(Struct_1415bf5f0) == 0xF8, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk20) == 0x20, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk40) == 0x40, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk70) == 0x70, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk78) == 0x78, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk88) == 0x88, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk89) == 0x89, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk8B) == 0x8B, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk8C) == 0x8C, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk90) == 0x90, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unk98) == 0x98, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, unkA8) == 0xA8, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, stringPairs) == 0xE0, "Struct_1415bf5f0 layout");
static_assert(offsetof(Struct_1415bf5f0, stringPairCount) == 0xF0, "Struct_1415bf5f0 layout");
