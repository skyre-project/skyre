// Struct_1407e5750 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1407e4090;

struct Struct_1407e5750 {
    Struct_1407e4090* target;                 // 00  // src: GUESS (confidence: medium) (content of the explosion target list node)
    Struct_1407e5750* next;                   // 08  // src: GUESS (confidence: medium) (next node of the target list)
};

static_assert(sizeof(Struct_1407e5750) == 0x10, "Struct_1407e5750 layout");
static_assert(offsetof(Struct_1407e5750, target) == 0x00, "Struct_1407e5750 layout");
static_assert(offsetof(Struct_1407e5750, next) == 0x08, "Struct_1407e5750 layout");
