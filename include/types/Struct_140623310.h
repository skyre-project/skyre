// Struct_140623310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140623310 {
    unsigned char _pad_0[0x158];
    int32_t unk158;                           // 158  std::int32_t
    unsigned char _pad_15C[0x4];
    uint32_t unk160;                          // 160  std::uint32_t
    unsigned char _pad_164[0xC];
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4];
};

static_assert(sizeof(Struct_140623310) == 0x178, "Struct_140623310 layout");
static_assert(offsetof(Struct_140623310, unk158) == 0x158, "Struct_140623310 layout");
static_assert(offsetof(Struct_140623310, unk160) == 0x160, "Struct_140623310 layout");
static_assert(offsetof(Struct_140623310, unk170) == 0x170, "Struct_140623310 layout");
