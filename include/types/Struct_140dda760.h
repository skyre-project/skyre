// Struct_140dda760 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dda760 {
    unsigned char _pad_0[0x28];
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x20];
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_140dda760) == 0x60, "Struct_140dda760 layout");
static_assert(offsetof(Struct_140dda760, unk28) == 0x28, "Struct_140dda760 layout");
static_assert(offsetof(Struct_140dda760, unk30) == 0x30, "Struct_140dda760 layout");
static_assert(offsetof(Struct_140dda760, unk58) == 0x58, "Struct_140dda760 layout");
