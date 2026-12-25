// name: NiAVObjectPaletteEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140effcf0
// NiAVObjectPaletteEntry -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiAVObjectPaletteEntry {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* object;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(NiAVObjectPaletteEntry) == 0x18, "NiAVObjectPaletteEntry layout");
static_assert(offsetof(NiAVObjectPaletteEntry, unk08) == 0x08, "NiAVObjectPaletteEntry layout");
static_assert(offsetof(NiAVObjectPaletteEntry, object) == 0x10, "NiAVObjectPaletteEntry layout");
