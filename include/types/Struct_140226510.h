// Struct_140226510 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140226510 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    unsigned char _pad_18[0xDC];
    uint32_t unkF4;                           // F4  std::uint32_t
};

static_assert(sizeof(Struct_140226510) == 0xF8, "Struct_140226510 layout");
static_assert(offsetof(Struct_140226510, unk00) == 0x00, "Struct_140226510 layout");
static_assert(offsetof(Struct_140226510, unk10) == 0x10, "Struct_140226510 layout");
static_assert(offsetof(Struct_140226510, unkF4) == 0xF4, "Struct_140226510 layout");
