// Struct_1410b5490 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410b5490 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    int32_t childCount;                       // 10  std::int32_t  // src: GUESS (confidence: medium) (size of the child array, cleared before it is filled)
    int32_t unk14;                            // 14  std::int32_t
    uint64_t unk18;                           // 18  std::uint64_t
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
};

static_assert(sizeof(Struct_1410b5490) == 0x28, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, unk00) == 0x00, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, unk08) == 0x08, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, childCount) == 0x10, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, unk14) == 0x14, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, unk18) == 0x18, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, unk20) == 0x20, "Struct_1410b5490 layout");
static_assert(offsetof(Struct_1410b5490, unk24) == 0x24, "Struct_1410b5490 layout");
