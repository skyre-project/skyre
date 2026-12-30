// Struct_1403dd210 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403dd210 {
    void* unk00;                              // 00
    void* fillSettings;                       // 08  // src: GUESS (confidence: low) (flags and conditions that decide which characters are allowed)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* testReference;                      // 20  // src: GUESS (confidence: medium) (reference set up as each character to test the conditions)
};

static_assert(sizeof(Struct_1403dd210) == 0x28, "Struct_1403dd210 layout");
static_assert(offsetof(Struct_1403dd210, unk00) == 0x00, "Struct_1403dd210 layout");
static_assert(offsetof(Struct_1403dd210, fillSettings) == 0x08, "Struct_1403dd210 layout");
static_assert(offsetof(Struct_1403dd210, unk18) == 0x18, "Struct_1403dd210 layout");
static_assert(offsetof(Struct_1403dd210, testReference) == 0x20, "Struct_1403dd210 layout");
