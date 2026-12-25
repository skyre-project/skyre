// Struct_14152f7e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141558fd0;

struct Struct_14152f7e0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x28];
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    Struct_141558fd0* unk48;                  // 48
    unsigned char _pad_50[0xE8];
    void* unk138;                             // 138
};

static_assert(sizeof(Struct_14152f7e0) == 0x140, "Struct_14152f7e0 layout");
static_assert(offsetof(Struct_14152f7e0, unk08) == 0x08, "Struct_14152f7e0 layout");
static_assert(offsetof(Struct_14152f7e0, unk38) == 0x38, "Struct_14152f7e0 layout");
static_assert(offsetof(Struct_14152f7e0, unk3C) == 0x3C, "Struct_14152f7e0 layout");
static_assert(offsetof(Struct_14152f7e0, unk40) == 0x40, "Struct_14152f7e0 layout");
static_assert(offsetof(Struct_14152f7e0, unk48) == 0x48, "Struct_14152f7e0 layout");
static_assert(offsetof(Struct_14152f7e0, unk138) == 0x138, "Struct_14152f7e0 layout");
