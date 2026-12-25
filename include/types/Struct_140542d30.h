// Struct_140542d30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140542d30 {
    unsigned char _pad_0[0x1C];
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
};

static_assert(sizeof(Struct_140542d30) == 0x38, "Struct_140542d30 layout");
static_assert(offsetof(Struct_140542d30, unk1C) == 0x1C, "Struct_140542d30 layout");
static_assert(offsetof(Struct_140542d30, unk20) == 0x20, "Struct_140542d30 layout");
static_assert(offsetof(Struct_140542d30, unk30) == 0x30, "Struct_140542d30 layout");
