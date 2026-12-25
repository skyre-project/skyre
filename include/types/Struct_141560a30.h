// Struct_141560a30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSGraphicsAlphaParams;

struct Struct_141560a30 {
    void* unk00;                              // 00
    BSGraphicsAlphaParams* unk08;             // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_141560a30) == 0x20, "Struct_141560a30 layout");
static_assert(offsetof(Struct_141560a30, unk00) == 0x00, "Struct_141560a30 layout");
static_assert(offsetof(Struct_141560a30, unk08) == 0x08, "Struct_141560a30 layout");
static_assert(offsetof(Struct_141560a30, unk18) == 0x18, "Struct_141560a30 layout");
