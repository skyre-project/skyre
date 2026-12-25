// Struct_140a67280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a67280 {
    char unk00;                               // 00
    unsigned char _pad_1[0x7];
};

static_assert(sizeof(Struct_140a67280) == 0x8, "Struct_140a67280 layout");
static_assert(offsetof(Struct_140a67280, unk00) == 0x00, "Struct_140a67280 layout");
