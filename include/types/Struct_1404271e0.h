// Struct_1404271e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404271e0 {
    void* unk00;                              // 00
};

static_assert(sizeof(Struct_1404271e0) == 0x8, "Struct_1404271e0 layout");
static_assert(offsetof(Struct_1404271e0, unk00) == 0x00, "Struct_1404271e0 layout");
