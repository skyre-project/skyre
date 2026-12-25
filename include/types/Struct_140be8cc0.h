// Struct_140be8cc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be8cc0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x28];
    Struct_140be8cc0* unk30;                  // 30
    unsigned char _pad_38[0x20];
    Struct_140be8cc0* unk58;                  // 58
};

static_assert(sizeof(Struct_140be8cc0) == 0x60, "Struct_140be8cc0 layout");
static_assert(offsetof(Struct_140be8cc0, unk00) == 0x00, "Struct_140be8cc0 layout");
static_assert(offsetof(Struct_140be8cc0, unk30) == 0x30, "Struct_140be8cc0 layout");
static_assert(offsetof(Struct_140be8cc0, unk58) == 0x58, "Struct_140be8cc0 layout");
