// Struct_140e51dd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e51dd0 {
    unsigned char _pad_0[0x4];
    uint16_t unk04;                           // 04  std::uint16_t
    unsigned char _pad_6[0x1];
    uint8_t unk07;                            // 07  std::uint8_t
};

static_assert(sizeof(Struct_140e51dd0) == 0x8, "Struct_140e51dd0 layout");
static_assert(offsetof(Struct_140e51dd0, unk04) == 0x04, "Struct_140e51dd0 layout");
static_assert(offsetof(Struct_140e51dd0, unk07) == 0x07, "Struct_140e51dd0 layout");
