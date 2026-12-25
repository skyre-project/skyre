// Struct_140b760c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b760c0 {
    unsigned char _pad_0[0x38];
    uint16_t unk38;                           // 38  std::uint16_t
    uint16_t unk3A;                           // 3A  std::uint16_t
    float unk3C;                              // 3C
    unsigned char _pad_40[0x1];
    char unk41;                               // 41
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_140b760c0) == 0x48, "Struct_140b760c0 layout");
static_assert(offsetof(Struct_140b760c0, unk38) == 0x38, "Struct_140b760c0 layout");
static_assert(offsetof(Struct_140b760c0, unk3A) == 0x3A, "Struct_140b760c0 layout");
static_assert(offsetof(Struct_140b760c0, unk3C) == 0x3C, "Struct_140b760c0 layout");
static_assert(offsetof(Struct_140b760c0, unk41) == 0x41, "Struct_140b760c0 layout");
