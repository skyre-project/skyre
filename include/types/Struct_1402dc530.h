// Struct_1402dc530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402dc530 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    char unk18;                               // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_1402dc530) == 0x20, "Struct_1402dc530 layout");
static_assert(offsetof(Struct_1402dc530, unk00) == 0x00, "Struct_1402dc530 layout");
static_assert(offsetof(Struct_1402dc530, unk08) == 0x08, "Struct_1402dc530 layout");
static_assert(offsetof(Struct_1402dc530, unk10) == 0x10, "Struct_1402dc530 layout");
static_assert(offsetof(Struct_1402dc530, unk18) == 0x18, "Struct_1402dc530 layout");
