// Struct_14028baf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14028baf0 {
    unsigned char _pad_0[0x19C];
    uint8_t unk19C;                           // 19C  std::uint8_t
    unsigned char _pad_19D[0x1];
    char unk19E;                              // 19E
    unsigned char _pad_19F[0x1];
};

static_assert(sizeof(Struct_14028baf0) == 0x1A0, "Struct_14028baf0 layout");
static_assert(offsetof(Struct_14028baf0, unk19C) == 0x19C, "Struct_14028baf0 layout");
static_assert(offsetof(Struct_14028baf0, unk19E) == 0x19E, "Struct_14028baf0 layout");
