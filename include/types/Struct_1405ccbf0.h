// Struct_1405ccbf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405ccbf0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x58];
    int64_t unk60;                            // 60  std::int64_t
    unsigned char _pad_68[0x60];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x2C];
    void* unkF8;                              // F8
    unsigned char _pad_100[0xF8];
    int64_t unk1F8;                           // 1F8  std::int64_t
};

static_assert(sizeof(Struct_1405ccbf0) == 0x200, "Struct_1405ccbf0 layout");
static_assert(offsetof(Struct_1405ccbf0, unk00) == 0x00, "Struct_1405ccbf0 layout");
static_assert(offsetof(Struct_1405ccbf0, unk60) == 0x60, "Struct_1405ccbf0 layout");
static_assert(offsetof(Struct_1405ccbf0, unkC8) == 0xC8, "Struct_1405ccbf0 layout");
static_assert(offsetof(Struct_1405ccbf0, unkF8) == 0xF8, "Struct_1405ccbf0 layout");
static_assert(offsetof(Struct_1405ccbf0, unk1F8) == 0x1F8, "Struct_1405ccbf0 layout");
