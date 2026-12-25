// Struct_14086da20 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14086da20 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x14];
    uint8_t unk30[40];                        // 30  std::uint8_t [0x28]
    uint64_t unk58;                           // 58  std::uint64_t
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_14086da20) == 0x70, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk00) == 0x00, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk08) == 0x08, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk10) == 0x10, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk18) == 0x18, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk30) == 0x30, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk58) == 0x58, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk60) == 0x60, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk68) == 0x68, "Struct_14086da20 layout");
