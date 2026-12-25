// Struct_140e3c730 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e3c730 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x3E];
    uint16_t unk42;                           // 42  std::uint16_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140e3c730) == 0x48, "Struct_140e3c730 layout");
static_assert(offsetof(Struct_140e3c730, unk00) == 0x00, "Struct_140e3c730 layout");
static_assert(offsetof(Struct_140e3c730, unk42) == 0x42, "Struct_140e3c730 layout");
