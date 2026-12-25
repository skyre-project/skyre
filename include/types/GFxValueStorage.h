// name: GFxValueStorage  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d27540
// GFxValueStorage -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxValueStorage {
    unsigned char _pad_0[0x10];
    uint32_t valueType;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0xC];
    void* objectPtr;                          // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
};

static_assert(sizeof(GFxValueStorage) == 0x28, "GFxValueStorage layout");
static_assert(offsetof(GFxValueStorage, valueType) == 0x10, "GFxValueStorage layout");
static_assert(offsetof(GFxValueStorage, objectPtr) == 0x20, "GFxValueStorage layout");
