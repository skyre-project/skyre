// Struct_140eeb530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eeb530 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140eeb530) == 0x18, "Struct_140eeb530 layout");
static_assert(offsetof(Struct_140eeb530, unk00) == 0x00, "Struct_140eeb530 layout");
static_assert(offsetof(Struct_140eeb530, unk10) == 0x10, "Struct_140eeb530 layout");
