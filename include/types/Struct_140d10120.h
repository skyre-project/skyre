// Struct_140d10120 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d10120 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[24];                  // 70
    unsigned char unk88[24];                  // 88
    long long unkA0;                          // A0
};

static_assert(sizeof(Struct_140d10120) == 0xA8, "Struct_140d10120 layout");
static_assert(offsetof(Struct_140d10120, unk70) == 0x70, "Struct_140d10120 layout");
static_assert(offsetof(Struct_140d10120, unk88) == 0x88, "Struct_140d10120 layout");
static_assert(offsetof(Struct_140d10120, unkA0) == 0xA0, "Struct_140d10120 layout");
