// Struct_1405d6400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1406d5c60;

struct Struct_1405d6400 {
    void* enchantedItem;                      // 00  // src: GUESS (confidence: medium) (item whose enchantment is asked for)
    Struct_1406d5c60* unk08;                  // 08
};

static_assert(sizeof(Struct_1405d6400) == 0x10, "Struct_1405d6400 layout");
static_assert(offsetof(Struct_1405d6400, enchantedItem) == 0x00, "Struct_1405d6400 layout");
static_assert(offsetof(Struct_1405d6400, unk08) == 0x08, "Struct_1405d6400 layout");
