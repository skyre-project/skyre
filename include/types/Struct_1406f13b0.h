// Struct_1406f13b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406f13b0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    int64_t unk08;                            // 08  std::int64_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0xC];
    uint32_t unk20;                           // 20  std::uint32_t
    uint8_t unk24;                            // 24  std::uint8_t
    uint8_t unk25;                            // 25  std::uint8_t
    unsigned char _pad_26[0x2];
};

static_assert(sizeof(Struct_1406f13b0) == 0x28, "Struct_1406f13b0 layout");
static_assert(offsetof(Struct_1406f13b0, unk00) == 0x00, "Struct_1406f13b0 layout");
static_assert(offsetof(Struct_1406f13b0, unk08) == 0x08, "Struct_1406f13b0 layout");
static_assert(offsetof(Struct_1406f13b0, unk10) == 0x10, "Struct_1406f13b0 layout");
static_assert(offsetof(Struct_1406f13b0, unk20) == 0x20, "Struct_1406f13b0 layout");
static_assert(offsetof(Struct_1406f13b0, unk24) == 0x24, "Struct_1406f13b0 layout");
static_assert(offsetof(Struct_1406f13b0, unk25) == 0x25, "Struct_1406f13b0 layout");
