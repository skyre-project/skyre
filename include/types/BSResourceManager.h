// name: BSResourceManager  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14051ef40
// BSResourceManager -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceManager {
    unsigned char _pad_0[0x2A8];
    int32_t unk2A8;                           // 2A8  std::int32_t
    unsigned char _pad_2AC[0x4];
    void* location;                           // 2B0  // src: GUESS (confidence: medium) (passed as the loader location to BSResource_AcquireCachedResource)
};

static_assert(sizeof(BSResourceManager) == 0x2B8, "BSResourceManager layout");
static_assert(offsetof(BSResourceManager, unk2A8) == 0x2A8, "BSResourceManager layout");
static_assert(offsetof(BSResourceManager, location) == 0x2B0, "BSResourceManager layout");
