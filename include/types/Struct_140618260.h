// Struct_140618260 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140618260 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0xC];
    void* unk10;                              // 10
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140618260) == 0x20, "Struct_140618260 layout");
static_assert(offsetof(Struct_140618260, unk00) == 0x00, "Struct_140618260 layout");
static_assert(offsetof(Struct_140618260, unk10) == 0x10, "Struct_140618260 layout");
static_assert(offsetof(Struct_140618260, unk18) == 0x18, "Struct_140618260 layout");
