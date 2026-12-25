// Struct_14055e200 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14055e200 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x34];
    uint32_t unk3C;                           // 3C  std::uint32_t
};

static_assert(sizeof(Struct_14055e200) == 0x40, "Struct_14055e200 layout");
static_assert(offsetof(Struct_14055e200, unk00) == 0x00, "Struct_14055e200 layout");
static_assert(offsetof(Struct_14055e200, unk3C) == 0x3C, "Struct_14055e200 layout");
