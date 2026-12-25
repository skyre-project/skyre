// Struct_14116f630 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct GFxLoader;
struct Struct_14117bc50;

struct Struct_14116f630 {
    unsigned char _pad_0[0x8];
    GFxLoader* unk08;                         // 08
    Struct_14117bc50* unk10;                  // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_14116f630) == 0x40, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk08) == 0x08, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk10) == 0x10, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk18) == 0x18, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk20) == 0x20, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk28) == 0x28, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk30) == 0x30, "Struct_14116f630 layout");
static_assert(offsetof(Struct_14116f630, unk38) == 0x38, "Struct_14116f630 layout");
