// Struct_140992a70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140992b80;

struct Struct_140992a70 {
    unsigned char _pad_0[0x8];
    Struct_140992b80* head;                   // 08  (retail code: Struct_140992b80)  // src: GUESS (confidence: medium) (head of the circular list of queued messages)
};

static_assert(sizeof(Struct_140992a70) == 0x10, "Struct_140992a70 layout");
static_assert(offsetof(Struct_140992a70, head) == 0x08, "Struct_140992a70 layout");
