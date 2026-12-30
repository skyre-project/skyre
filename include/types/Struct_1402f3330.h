// Struct_1402f3330 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140676610;

struct Struct_1402f3330 {
    uint32_t itemHandle;                      // 00  std::uint32_t  // src: GUESS (confidence: medium) (handle in the first node of a dropped item list)
    unsigned char _pad_4[0x4];
    Struct_140676610* next;                   // 08  // src: GUESS (confidence: medium) (next node of the list)
};

static_assert(sizeof(Struct_1402f3330) == 0x10, "Struct_1402f3330 layout");
static_assert(offsetof(Struct_1402f3330, itemHandle) == 0x00, "Struct_1402f3330 layout");
static_assert(offsetof(Struct_1402f3330, next) == 0x08, "Struct_1402f3330 layout");
