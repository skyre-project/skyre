// Struct_140250e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140250e80 {
    void* item;                               // 00  // src: GUESS (confidence: medium) (content of the list node, copied up when the next node is removed)
    int64_t next;                             // 08  std::int64_t  // src: GUESS (confidence: medium) (next node of the simple list, walked and freed)
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_140250e80) == 0x18, "Struct_140250e80 layout");
static_assert(offsetof(Struct_140250e80, item) == 0x00, "Struct_140250e80 layout");
static_assert(offsetof(Struct_140250e80, next) == 0x08, "Struct_140250e80 layout");
static_assert(offsetof(Struct_140250e80, unk10) == 0x10, "Struct_140250e80 layout");
