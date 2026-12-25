// Struct_1415705d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415705d0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    float unk0C;                              // 0C
};

static_assert(sizeof(Struct_1415705d0) == 0x10, "Struct_1415705d0 layout");
static_assert(offsetof(Struct_1415705d0, unk00) == 0x00, "Struct_1415705d0 layout");
static_assert(offsetof(Struct_1415705d0, unk04) == 0x04, "Struct_1415705d0 layout");
static_assert(offsetof(Struct_1415705d0, unk08) == 0x08, "Struct_1415705d0 layout");
static_assert(offsetof(Struct_1415705d0, unk0C) == 0x0C, "Struct_1415705d0 layout");
