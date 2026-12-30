// Struct_140218000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140218000 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x68];
    Struct_140218000* nextPage;               // 80  // src: GUESS (confidence: medium) (link after the page's slots, followed when read cursor reaches it)
    unsigned char _pad_88[0x6F78];
    Struct_140218000* unk7000;                // 7000
};

static_assert(sizeof(Struct_140218000) == 0x7008, "Struct_140218000 layout");
static_assert(offsetof(Struct_140218000, unk10) == 0x10, "Struct_140218000 layout");
static_assert(offsetof(Struct_140218000, nextPage) == 0x80, "Struct_140218000 layout");
static_assert(offsetof(Struct_140218000, unk7000) == 0x7000, "Struct_140218000 layout");
