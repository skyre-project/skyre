// Struct_14151ef40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14151ef40 {
    unsigned char _pad_0[0x18];
    char unk18;                               // 18
    unsigned char _pad_19[0x13];
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(Struct_14151ef40) == 0x30, "Struct_14151ef40 layout");
static_assert(offsetof(Struct_14151ef40, unk18) == 0x18, "Struct_14151ef40 layout");
static_assert(offsetof(Struct_14151ef40, unk2C) == 0x2C, "Struct_14151ef40 layout");
