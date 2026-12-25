// Struct_1405eec80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1405ef4c0;

struct Struct_1405eec80 {
    unsigned char _pad_0[0x48];
    char unk48;                               // 48
    unsigned char _pad_49[0x7];
    Struct_1405ef4c0* unk50;                  // 50
};

static_assert(sizeof(Struct_1405eec80) == 0x58, "Struct_1405eec80 layout");
static_assert(offsetof(Struct_1405eec80, unk48) == 0x48, "Struct_1405eec80 layout");
static_assert(offsetof(Struct_1405eec80, unk50) == 0x50, "Struct_1405eec80 layout");
