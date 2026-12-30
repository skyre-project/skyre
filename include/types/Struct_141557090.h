// Struct_141557090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141557090 {
    void* constantBuffer;                     // 00  // src: GUESS (confidence: medium) (buffer that is mapped for writing)
    void* mappedConstants;                    // 08  // src: GUESS (confidence: medium) (address returned by mapping the buffer)
};

static_assert(sizeof(Struct_141557090) == 0x10, "Struct_141557090 layout");
static_assert(offsetof(Struct_141557090, constantBuffer) == 0x00, "Struct_141557090 layout");
static_assert(offsetof(Struct_141557090, mappedConstants) == 0x08, "Struct_141557090 layout");
