// Struct_1401f8630 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401f8630 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x18];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1401f8630) == 0x38, "Struct_1401f8630 layout");
static_assert(offsetof(Struct_1401f8630, unk10) == 0x10, "Struct_1401f8630 layout");
static_assert(offsetof(Struct_1401f8630, unk30) == 0x30, "Struct_1401f8630 layout");
