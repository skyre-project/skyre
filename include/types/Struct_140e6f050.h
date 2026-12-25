// Struct_140e6f050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e6f050 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x40];
    uint8_t unk70;                            // 70  std::uint8_t
    char unk71;                               // 71
    unsigned char _pad_72[0x6];
};

static_assert(sizeof(Struct_140e6f050) == 0x78, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk00) == 0x00, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk08) == 0x08, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk10) == 0x10, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk20) == 0x20, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk28) == 0x28, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk70) == 0x70, "Struct_140e6f050 layout");
static_assert(offsetof(Struct_140e6f050, unk71) == 0x71, "Struct_140e6f050 layout");
