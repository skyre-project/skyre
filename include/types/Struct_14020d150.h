// Struct_14020d150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020d150 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint16_t unk1C;                           // 1C  std::uint16_t
    uint16_t unk1E;                           // 1E  std::uint16_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_14020d150) == 0x28, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk00) == 0x00, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk08) == 0x08, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk10) == 0x10, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk18) == 0x18, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk1C) == 0x1C, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk1E) == 0x1E, "Struct_14020d150 layout");
static_assert(offsetof(Struct_14020d150, unk20) == 0x20, "Struct_14020d150 layout");
