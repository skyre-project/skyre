// Struct_14153d860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 29 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 29 functions, 53 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14153d860 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_14153d860) == 0x28, "Struct_14153d860 layout");
static_assert(offsetof(Struct_14153d860, unk00) == 0x00, "Struct_14153d860 layout");
static_assert(offsetof(Struct_14153d860, unk08) == 0x08, "Struct_14153d860 layout");
static_assert(offsetof(Struct_14153d860, unk10) == 0x10, "Struct_14153d860 layout");
static_assert(offsetof(Struct_14153d860, unk18) == 0x18, "Struct_14153d860 layout");
static_assert(offsetof(Struct_14153d860, unk20) == 0x20, "Struct_14153d860 layout");
