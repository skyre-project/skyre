// Struct_1401b6a70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401b6a70 {
    void* unk00;                              // 00
    Struct_1401b6a70* next;                   // 08  // src: GUESS (confidence: medium) (becomes the new link when the head is removed)
};

static_assert(sizeof(Struct_1401b6a70) == 0x10, "Struct_1401b6a70 layout");
static_assert(offsetof(Struct_1401b6a70, unk00) == 0x00, "Struct_1401b6a70 layout");
static_assert(offsetof(Struct_1401b6a70, next) == 0x08, "Struct_1401b6a70 layout");
