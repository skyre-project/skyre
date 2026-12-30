// Struct_140e50360 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e50360 {
    unsigned char _pad_0[0x18];
    void* font;                               // 18  // src: GUESS (confidence: medium) (font asked for glyph indexes, ascent and descent)
};

static_assert(sizeof(Struct_140e50360) == 0x20, "Struct_140e50360 layout");
static_assert(offsetof(Struct_140e50360, font) == 0x18, "Struct_140e50360 layout");
