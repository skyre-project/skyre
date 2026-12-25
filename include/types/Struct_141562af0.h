// Struct_141562af0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141562af0 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04  std::int32_t
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_141562af0) == 0x30, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk04) == 0x04, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk08) == 0x08, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk10) == 0x10, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk18) == 0x18, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk20) == 0x20, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk28) == 0x28, "Struct_141562af0 layout");
