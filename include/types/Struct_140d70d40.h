// Struct_140d70d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d70d40 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint8_t unk08;                            // 08  std::uint8_t
    uint8_t unk09;                            // 09  std::uint8_t
    uint16_t unk0A;                           // 0A  std::uint16_t
    uint16_t unk0C;                           // 0C  std::uint16_t
    unsigned char _pad_E[0xA];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x20];
    uint64_t unk40;                           // 40  std::uint64_t
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_140d70d40) == 0x50, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk00) == 0x00, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk08) == 0x08, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk09) == 0x09, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk0A) == 0x0A, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk0C) == 0x0C, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk18) == 0x18, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk40) == 0x40, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk48) == 0x48, "Struct_140d70d40 layout");
