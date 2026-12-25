// Struct_140d95db0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d95db0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x40];
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x18];
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t unk84;                           // 84  std::uint32_t
    uint16_t unk88;                           // 88  std::uint16_t
    unsigned char _pad_8A[0x6];
};

static_assert(sizeof(Struct_140d95db0) == 0x90, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk10) == 0x10, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk58) == 0x58, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk78) == 0x78, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk7C) == 0x7C, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk80) == 0x80, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk84) == 0x84, "Struct_140d95db0 layout");
static_assert(offsetof(Struct_140d95db0, unk88) == 0x88, "Struct_140d95db0 layout");
