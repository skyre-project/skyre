// Struct_140dfe0d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dfe0d0 {
    unsigned char _pad_0[0x18];
    void* paragraphFormats;                   // 18  // src: GUESS (confidence: medium) (hash set of the paragraph formats made by the allocator)
    unsigned char _pad_20[0x4];
    uint32_t paragraphFormatLimit;            // 24  std::uint32_t  // src: GUESS (confidence: medium) (purge starts when the number of formats reaches it)
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140dfe0d0) == 0x38, "Struct_140dfe0d0 layout");
static_assert(offsetof(Struct_140dfe0d0, paragraphFormats) == 0x18, "Struct_140dfe0d0 layout");
static_assert(offsetof(Struct_140dfe0d0, paragraphFormatLimit) == 0x24, "Struct_140dfe0d0 layout");
static_assert(offsetof(Struct_140dfe0d0, unk30) == 0x30, "Struct_140dfe0d0 layout");
