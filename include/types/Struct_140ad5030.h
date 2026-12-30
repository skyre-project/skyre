// Struct_140ad5030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ad5030 {
    unsigned char _pad_0[0x50];
    void* characterSetup;                     // 50  // src: GUESS (confidence: low) (leads to the character data with foot setup)
    unsigned char _pad_58[0x30];
    void* unk88;                              // 88
};

static_assert(sizeof(Struct_140ad5030) == 0x90, "Struct_140ad5030 layout");
static_assert(offsetof(Struct_140ad5030, characterSetup) == 0x50, "Struct_140ad5030 layout");
static_assert(offsetof(Struct_140ad5030, unk88) == 0x88, "Struct_140ad5030 layout");
