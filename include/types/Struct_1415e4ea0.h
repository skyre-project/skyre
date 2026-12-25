// Struct_1415e4ea0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MenuPageHost;

struct Struct_1415e4ea0 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    float unk10;                              // 10
    uint32_t unk14;                           // 14  std::uint32_t
    float unk18;                              // 18
    unsigned char _pad_1C[0x3C];
    MenuPageHost* unk58;                      // 58
    void* unk60;                              // 60
    char unk68;                               // 68
    unsigned char _pad_69[0x7];
};

static_assert(sizeof(Struct_1415e4ea0) == 0x70, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk00) == 0x00, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk0C) == 0x0C, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk10) == 0x10, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk14) == 0x14, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk18) == 0x18, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk58) == 0x58, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk60) == 0x60, "Struct_1415e4ea0 layout");
static_assert(offsetof(Struct_1415e4ea0, unk68) == 0x68, "Struct_1415e4ea0 layout");
