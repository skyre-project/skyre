// Struct_140671b40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140671b40 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x78];
    uint8_t unk80;                            // 80  std::uint8_t
    unsigned char _pad_81[0x57];
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_140671b40) == 0xE0, "Struct_140671b40 layout");
static_assert(offsetof(Struct_140671b40, unk00) == 0x00, "Struct_140671b40 layout");
static_assert(offsetof(Struct_140671b40, unk80) == 0x80, "Struct_140671b40 layout");
static_assert(offsetof(Struct_140671b40, unkD8) == 0xD8, "Struct_140671b40 layout");
