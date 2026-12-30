// Struct_141543d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1414f3de6, 0x18 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141543d00 {
    void* unk00;                              // 00
    void* rawIndirectShader;                  // 08  // src: GUESS (confidence: medium) (shader that draws the raw indirect lighting pass)
    char unk10;                               // 10
    unsigned char _pad_11[0x3];
    int32_t frameSlot;                        // 14  std::int32_t  // src: GUESS (confidence: medium) (alternates between zero and one every frame)
};

static_assert(sizeof(Struct_141543d00) == 0x18, "Struct_141543d00 layout");
static_assert(offsetof(Struct_141543d00, unk00) == 0x00, "Struct_141543d00 layout");
static_assert(offsetof(Struct_141543d00, rawIndirectShader) == 0x08, "Struct_141543d00 layout");
static_assert(offsetof(Struct_141543d00, unk10) == 0x10, "Struct_141543d00 layout");
static_assert(offsetof(Struct_141543d00, frameSlot) == 0x14, "Struct_141543d00 layout");
