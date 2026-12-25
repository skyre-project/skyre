// Struct_1408df400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408df400 {
    unsigned char _pad_0[0x8C];
    float unk8C;                              // 8C
    unsigned char _pad_90[0x8];
    void* unk98;                              // 98
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    float unkAC;                              // AC
    unsigned char _pad_B0[0x8];
    uint16_t unkB8;                           // B8  std::uint16_t
    uint8_t unkBA;                            // BA  std::uint8_t
    unsigned char _pad_BB[0x5];
    float unkC0;                              // C0  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unkC4;                              // C4
    uint64_t unkC8;                           // C8  std::uint64_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_D0[0x34];
    uint8_t unk104;                           // 104  std::uint8_t
    unsigned char _pad_105[0x3];
};

static_assert(sizeof(Struct_1408df400) == 0x108, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unk8C) == 0x8C, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unk98) == 0x98, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkA0) == 0xA0, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkA4) == 0xA4, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkA8) == 0xA8, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkAC) == 0xAC, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkB8) == 0xB8, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkBA) == 0xBA, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkC0) == 0xC0, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkC4) == 0xC4, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unkC8) == 0xC8, "Struct_1408df400 layout");
static_assert(offsetof(Struct_1408df400, unk104) == 0x104, "Struct_1408df400 layout");
