// Struct_140cff3c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cff3c0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140cff3c0) == 0x30, "Struct_140cff3c0 layout");
static_assert(offsetof(Struct_140cff3c0, unk00) == 0x00, "Struct_140cff3c0 layout");
static_assert(offsetof(Struct_140cff3c0, unk08) == 0x08, "Struct_140cff3c0 layout");
static_assert(offsetof(Struct_140cff3c0, unk10) == 0x10, "Struct_140cff3c0 layout");
static_assert(offsetof(Struct_140cff3c0, unk18) == 0x18, "Struct_140cff3c0 layout");
static_assert(offsetof(Struct_140cff3c0, unk20) == 0x20, "Struct_140cff3c0 layout");
static_assert(offsetof(Struct_140cff3c0, unk28) == 0x28, "Struct_140cff3c0 layout");
