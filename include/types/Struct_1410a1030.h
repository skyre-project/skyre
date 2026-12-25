// Struct_1410a1030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x141095f40, 0x258 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410a1030 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x1B0];
    uint8_t unk1C0[112];                      // 1C0  std::uint8_t [0x70]
    void* unk230;                             // 230
    int32_t unk238;                           // 238  std::int32_t
    unsigned char _pad_23C[0x4];
    uint64_t unk240;                          // 240  std::uint64_t
    uint32_t unk248;                          // 248  std::uint32_t
    uint32_t unk24C;                          // 24C  std::uint32_t
    uint8_t unk250;                           // 250  std::uint8_t
    unsigned char _pad_251[0x7];
};

static_assert(sizeof(Struct_1410a1030) == 0x258, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk00) == 0x00, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk08) == 0x08, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk1C0) == 0x1C0, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk230) == 0x230, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk238) == 0x238, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk240) == 0x240, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk248) == 0x248, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk24C) == 0x24C, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk250) == 0x250, "Struct_1410a1030 layout");
