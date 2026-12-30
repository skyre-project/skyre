// Struct_140463800 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140463800 {
    void* actor;                              // 00  // src: GUESS (confidence: medium) (actor the procedure is run for)
    unsigned char _pad_8[0x18];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_140463800) == 0x28, "Struct_140463800 layout");
static_assert(offsetof(Struct_140463800, actor) == 0x00, "Struct_140463800 layout");
static_assert(offsetof(Struct_140463800, unk20) == 0x20, "Struct_140463800 layout");
