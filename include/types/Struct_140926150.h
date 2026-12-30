// Struct_140926150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140228290;

struct Struct_140926150 {
    void* unk00;                              // 00
    Struct_140228290* extraLists;             // 08  // src: GUESS (confidence: medium) (list of extra data the new entry is put in front of)
};

static_assert(sizeof(Struct_140926150) == 0x10, "Struct_140926150 layout");
static_assert(offsetof(Struct_140926150, unk00) == 0x00, "Struct_140926150 layout");
static_assert(offsetof(Struct_140926150, extraLists) == 0x08, "Struct_140926150 layout");
