// Struct_140261290 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140261290 {
    unsigned char _pad_0[0xCC];
    float damage;                             // CC  // src: GUESS (confidence: medium) (compared with the limit for dangerous explosion damage)
    float unkD0;                              // D0
    unsigned char _pad_D4[0x8];
    char unkDC;                               // DC
    unsigned char _pad_DD[0x3];
};

static_assert(sizeof(Struct_140261290) == 0xE0, "Struct_140261290 layout");
static_assert(offsetof(Struct_140261290, damage) == 0xCC, "Struct_140261290 layout");
static_assert(offsetof(Struct_140261290, unkD0) == 0xD0, "Struct_140261290 layout");
static_assert(offsetof(Struct_140261290, unkDC) == 0xDC, "Struct_140261290 layout");
