// name: BSResourceLoadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411760b0
// BSResourceLoadContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceLoadContext {
    unsigned char _pad_0[0x160];
    void* unk160;                             // 160
};

static_assert(sizeof(BSResourceLoadContext) == 0x168, "BSResourceLoadContext layout");
static_assert(offsetof(BSResourceLoadContext, unk160) == 0x160, "BSResourceLoadContext layout");
