// Struct_1404b9ca0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404b9ca0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x48];
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x1C];
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(Struct_1404b9ca0) == 0x98, "Struct_1404b9ca0 layout");
static_assert(offsetof(Struct_1404b9ca0, unk00) == 0x00, "Struct_1404b9ca0 layout");
static_assert(offsetof(Struct_1404b9ca0, unk50) == 0x50, "Struct_1404b9ca0 layout");
static_assert(offsetof(Struct_1404b9ca0, unk60) == 0x60, "Struct_1404b9ca0 layout");
static_assert(offsetof(Struct_1404b9ca0, unk80) == 0x80, "Struct_1404b9ca0 layout");
static_assert(offsetof(Struct_1404b9ca0, unk90) == 0x90, "Struct_1404b9ca0 layout");
