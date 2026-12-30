// Struct_140428120 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140428120 {
    uint32_t unk00;                           // 00  std::uint32_t
    char unk04;                               // 04
    char unk05;                               // 05
    unsigned char _pad_6[0x2];
    void* name;                               // 08  // src: GUESS (confidence: low) (string of the queue node, released when the node is recycled)
};

static_assert(sizeof(Struct_140428120) == 0x10, "Struct_140428120 layout");
static_assert(offsetof(Struct_140428120, unk00) == 0x00, "Struct_140428120 layout");
static_assert(offsetof(Struct_140428120, unk04) == 0x04, "Struct_140428120 layout");
static_assert(offsetof(Struct_140428120, unk05) == 0x05, "Struct_140428120 layout");
static_assert(offsetof(Struct_140428120, name) == 0x08, "Struct_140428120 layout");
