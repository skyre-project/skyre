// Struct_140c7c550 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c7c550 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140c7c550) == 0x18, "Struct_140c7c550 layout");
static_assert(offsetof(Struct_140c7c550, unk00) == 0x00, "Struct_140c7c550 layout");
static_assert(offsetof(Struct_140c7c550, unk10) == 0x10, "Struct_140c7c550 layout");
