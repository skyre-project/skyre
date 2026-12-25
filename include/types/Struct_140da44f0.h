// Struct_140da44f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140da44f0 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[24];                  // 90
    unsigned char unkA8[24];                  // A8
    char* unkC0;                              // C0
};

static_assert(sizeof(Struct_140da44f0) == 0xC8, "Struct_140da44f0 layout");
static_assert(offsetof(Struct_140da44f0, unk90) == 0x90, "Struct_140da44f0 layout");
static_assert(offsetof(Struct_140da44f0, unkA8) == 0xA8, "Struct_140da44f0 layout");
static_assert(offsetof(Struct_140da44f0, unkC0) == 0xC0, "Struct_140da44f0 layout");
