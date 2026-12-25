// Struct_140896bd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140896bd0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x16];
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140896bd0) == 0x38, "Struct_140896bd0 layout");
static_assert(offsetof(Struct_140896bd0, unk00) == 0x00, "Struct_140896bd0 layout");
static_assert(offsetof(Struct_140896bd0, unk08) == 0x08, "Struct_140896bd0 layout");
static_assert(offsetof(Struct_140896bd0, unk20) == 0x20, "Struct_140896bd0 layout");
static_assert(offsetof(Struct_140896bd0, unk28) == 0x28, "Struct_140896bd0 layout");
static_assert(offsetof(Struct_140896bd0, unk30) == 0x30, "Struct_140896bd0 layout");
