// Struct_141614030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141614030 {
    void* unk00;                              // 00
    unsigned char _pad_8[0xC];
    int32_t unk14;                            // 14  std::int32_t
};

static_assert(sizeof(Struct_141614030) == 0x18, "Struct_141614030 layout");
static_assert(offsetof(Struct_141614030, unk00) == 0x00, "Struct_141614030 layout");
static_assert(offsetof(Struct_141614030, unk14) == 0x14, "Struct_141614030 layout");
