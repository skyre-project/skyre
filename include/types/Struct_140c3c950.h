// Struct_140c3c950 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c3c950 {
    unsigned char _pad_0[0x13];
    uint8_t unk13;                            // 13  std::uint8_t
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    int32_t unk2C;                            // 2C  std::int32_t
};

static_assert(sizeof(Struct_140c3c950) == 0x30, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk13) == 0x13, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk14) == 0x14, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk18) == 0x18, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk1C) == 0x1C, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk20) == 0x20, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk24) == 0x24, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk28) == 0x28, "Struct_140c3c950 layout");
static_assert(offsetof(Struct_140c3c950, unk2C) == 0x2C, "Struct_140c3c950 layout");
