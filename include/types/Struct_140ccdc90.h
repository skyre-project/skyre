// Struct_140ccdc90 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ccdc90 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    int32_t tickCount;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_140ccdc90) == 0x30, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk00) == 0x00, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk04) == 0x04, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, tickCount) == 0x08, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk10) == 0x10, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk18) == 0x18, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk20) == 0x20, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk24) == 0x24, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, unk28) == 0x28, "Struct_140ccdc90 layout");
