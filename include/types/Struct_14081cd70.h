// Struct_14081cd70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14081cd70 {
    unsigned char _pad_0[0xE8];
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(Struct_14081cd70) == 0xF0, "Struct_14081cd70 layout");
static_assert(offsetof(Struct_14081cd70, unkE8) == 0xE8, "Struct_14081cd70 layout");
