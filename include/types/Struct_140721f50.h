// Struct_140721f50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140721f50 {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
    unsigned char _pad_68[0x23C];
    uint32_t unk2A4;                          // 2A4  std::uint32_t
    unsigned char _pad_2A8[0x6A];
    char unk312;                              // 312
    unsigned char _pad_313[0x5];
};

static_assert(sizeof(Struct_140721f50) == 0x318, "Struct_140721f50 layout");
static_assert(offsetof(Struct_140721f50, unk60) == 0x60, "Struct_140721f50 layout");
static_assert(offsetof(Struct_140721f50, unk2A4) == 0x2A4, "Struct_140721f50 layout");
static_assert(offsetof(Struct_140721f50, unk312) == 0x312, "Struct_140721f50 layout");
