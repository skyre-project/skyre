// Struct_1404e48b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404e48b0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x10];
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t unk40;                           // 40  std::uint32_t
    uint32_t unk44;                           // 44  std::uint32_t
};

static_assert(sizeof(Struct_1404e48b0) == 0x48, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk18) == 0x18, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk30) == 0x30, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk34) == 0x34, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk38) == 0x38, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk3C) == 0x3C, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk40) == 0x40, "Struct_1404e48b0 layout");
static_assert(offsetof(Struct_1404e48b0, unk44) == 0x44, "Struct_1404e48b0 layout");
