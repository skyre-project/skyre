// Struct_1403ba390 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Actor;

struct Struct_1403ba390 {
    Actor* unk00;                             // 00  (retail code: Actor)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t quest;                           // 10  std::uint64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
    uint64_t unk30;                           // 30  std::uint64_t
};

static_assert(sizeof(Struct_1403ba390) == 0x38, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, unk00) == 0x00, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, unk08) == 0x08, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, quest) == 0x10, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, unk18) == 0x18, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, unk20) == 0x20, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, unk28) == 0x28, "Struct_1403ba390 layout");
static_assert(offsetof(Struct_1403ba390, unk30) == 0x30, "Struct_1403ba390 layout");
