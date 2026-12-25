// Struct_1404294b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404294b0 {
    char unk00;                               // 00
    unsigned char _pad_1[0x207];
    void* unk208;                             // 208
};

static_assert(sizeof(Struct_1404294b0) == 0x210, "Struct_1404294b0 layout");
static_assert(offsetof(Struct_1404294b0, unk00) == 0x00, "Struct_1404294b0 layout");
static_assert(offsetof(Struct_1404294b0, unk208) == 0x208, "Struct_1404294b0 layout");
