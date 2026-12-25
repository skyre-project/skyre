// Struct_141611be0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141611be0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0xC];
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_141611be0) == 0x18, "Struct_141611be0 layout");
static_assert(offsetof(Struct_141611be0, unk00) == 0x00, "Struct_141611be0 layout");
static_assert(offsetof(Struct_141611be0, unk14) == 0x14, "Struct_141611be0 layout");
