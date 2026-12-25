// name: BSPlatformNamedEntryArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a76bb0
// BSPlatformNamedEntryArray -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSPlatformNamedEntryArray {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(BSPlatformNamedEntryArray) == 0x18, "BSPlatformNamedEntryArray layout");
static_assert(offsetof(BSPlatformNamedEntryArray, data) == 0x00, "BSPlatformNamedEntryArray layout");
static_assert(offsetof(BSPlatformNamedEntryArray, count) == 0x10, "BSPlatformNamedEntryArray layout");
