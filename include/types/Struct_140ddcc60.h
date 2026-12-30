// Struct_140ddcc60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ddcc60 {
    unsigned char _pad_0[0xF0];
    void* globalContext;                      // F0  // src: GUESS (confidence: medium) (script context with string manager and extension switch)
    uint8_t unkF8;                            // F8  std::uint8_t
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140ddcc60) == 0x100, "Struct_140ddcc60 layout");
static_assert(offsetof(Struct_140ddcc60, globalContext) == 0xF0, "Struct_140ddcc60 layout");
static_assert(offsetof(Struct_140ddcc60, unkF8) == 0xF8, "Struct_140ddcc60 layout");
