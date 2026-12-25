// Struct_140752630 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140752630 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    uint8_t unk34;                            // 34  std::uint8_t
    unsigned char _pad_35[0x3];
};

static_assert(sizeof(Struct_140752630) == 0x38, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk04) == 0x04, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk08) == 0x08, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk0C) == 0x0C, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk10) == 0x10, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk14) == 0x14, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk18) == 0x18, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk20) == 0x20, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk28) == 0x28, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk30) == 0x30, "Struct_140752630 layout");
static_assert(offsetof(Struct_140752630, unk34) == 0x34, "Struct_140752630 layout");
