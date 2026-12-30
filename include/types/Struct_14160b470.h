// Struct_14160b470 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14160b470 {
    unsigned char _pad_0[0xA8];
    float fontSize;                           // A8  // src: GUESS (confidence: medium) (set to sixty on the font of a text)
    unsigned char _pad_AC[0x2C];
    void* cachedLayout;                       // D8  // src: GUESS (confidence: low) (released object dropped whenever the font size changes)
};

static_assert(sizeof(Struct_14160b470) == 0xE0, "Struct_14160b470 layout");
static_assert(offsetof(Struct_14160b470, fontSize) == 0xA8, "Struct_14160b470 layout");
static_assert(offsetof(Struct_14160b470, cachedLayout) == 0xD8, "Struct_14160b470 layout");
