// Struct_140eb3600 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eb3600 {
    void* fileName;                           // 00  // src: GUESS (confidence: low) (entry of the file list, empty nodes are not counted)
    void* next;                               // 08  // src: GUESS (confidence: medium) (next node of the list)
};

static_assert(sizeof(Struct_140eb3600) == 0x10, "Struct_140eb3600 layout");
static_assert(offsetof(Struct_140eb3600, fileName) == 0x00, "Struct_140eb3600 layout");
static_assert(offsetof(Struct_140eb3600, next) == 0x08, "Struct_140eb3600 layout");
