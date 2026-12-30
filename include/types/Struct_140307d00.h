// Struct_140307d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140307d00 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (payload of the list node, freed on clear)
    Struct_140307d00* next;                   // 08  // src: GUESS (confidence: medium) (next node of the list)
};

static_assert(sizeof(Struct_140307d00) == 0x10, "Struct_140307d00 layout");
static_assert(offsetof(Struct_140307d00, item) == 0x00, "Struct_140307d00 layout");
static_assert(offsetof(Struct_140307d00, next) == 0x08, "Struct_140307d00 layout");
