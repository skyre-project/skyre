// Struct_140860ba0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140860ba0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140860ba0) == 0x38, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk00) == 0x00, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk08) == 0x08, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk10) == 0x10, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk14) == 0x14, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk18) == 0x18, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk20) == 0x20, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk28) == 0x28, "Struct_140860ba0 layout");
static_assert(offsetof(Struct_140860ba0, unk30) == 0x30, "Struct_140860ba0 layout");
