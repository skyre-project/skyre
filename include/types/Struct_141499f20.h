// Struct_141499f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141499f20 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x68];
    uint32_t unk70;                           // 70  std::uint32_t
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x8];
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    void* unk90;                              // 90
};

static_assert(sizeof(Struct_141499f20) == 0x98, "Struct_141499f20 layout");
static_assert(offsetof(Struct_141499f20, unk00) == 0x00, "Struct_141499f20 layout");
static_assert(offsetof(Struct_141499f20, unk70) == 0x70, "Struct_141499f20 layout");
static_assert(offsetof(Struct_141499f20, unk74) == 0x74, "Struct_141499f20 layout");
static_assert(offsetof(Struct_141499f20, unk80) == 0x80, "Struct_141499f20 layout");
static_assert(offsetof(Struct_141499f20, unk90) == 0x90, "Struct_141499f20 layout");
