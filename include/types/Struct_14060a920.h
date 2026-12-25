// Struct_14060a920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 37 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14060a920 {
    char unk00;                               // 00
    char unk01;                               // 01
    char unk02;                               // 02
    unsigned char _pad_3[0x5];
};

static_assert(sizeof(Struct_14060a920) == 0x8, "Struct_14060a920 layout");
static_assert(offsetof(Struct_14060a920, unk00) == 0x00, "Struct_14060a920 layout");
static_assert(offsetof(Struct_14060a920, unk01) == 0x01, "Struct_14060a920 layout");
static_assert(offsetof(Struct_14060a920, unk02) == 0x02, "Struct_14060a920 layout");
