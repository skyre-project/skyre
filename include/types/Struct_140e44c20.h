// Struct_140e44c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e44c20 {
    void* unk00;                              // 00
    int64_t unk08;                            // 08  std::int64_t
    void* unk10;                              // 10
    int64_t unk18;                            // 18  std::int64_t
};

static_assert(sizeof(Struct_140e44c20) == 0x20, "Struct_140e44c20 layout");
static_assert(offsetof(Struct_140e44c20, unk00) == 0x00, "Struct_140e44c20 layout");
static_assert(offsetof(Struct_140e44c20, unk08) == 0x08, "Struct_140e44c20 layout");
static_assert(offsetof(Struct_140e44c20, unk10) == 0x10, "Struct_140e44c20 layout");
static_assert(offsetof(Struct_140e44c20, unk18) == 0x18, "Struct_140e44c20 layout");
