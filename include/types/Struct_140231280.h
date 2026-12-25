// Struct_140231280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 20 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 20 functions, 25 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140231280 {
    void* unk00;                              // 00
    Struct_140231280* unk08;                  // 08
};

static_assert(sizeof(Struct_140231280) == 0x10, "Struct_140231280 layout");
static_assert(offsetof(Struct_140231280, unk00) == 0x00, "Struct_140231280 layout");
static_assert(offsetof(Struct_140231280, unk08) == 0x08, "Struct_140231280 layout");
