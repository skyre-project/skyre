// Struct_140e1ee70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e1ee70 {
    int64_t items;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (storage of the pointer array, elements released from the end)
    int64_t unk08;                            // 08  std::int64_t
    int64_t capacity;                         // 10  std::int64_t  // src: GUESS (confidence: medium) (compared with the new count before reserving)
};

static_assert(sizeof(Struct_140e1ee70) == 0x18, "Struct_140e1ee70 layout");
static_assert(offsetof(Struct_140e1ee70, items) == 0x00, "Struct_140e1ee70 layout");
static_assert(offsetof(Struct_140e1ee70, unk08) == 0x08, "Struct_140e1ee70 layout");
static_assert(offsetof(Struct_140e1ee70, capacity) == 0x10, "Struct_140e1ee70 layout");
