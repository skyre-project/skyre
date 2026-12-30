// Struct_140e34a20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e34a20 {
    uint64_t nextInChain;                     // 00  std::uint64_t  // src: GUESS (confidence: medium) (index of the next chain entry, special value when empty)
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    uint64_t styleName;                       // 10  std::uint64_t  // src: GUESS (confidence: medium) (tagged pointer to the reference-counted style name)
    uint64_t hashValue;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (stored hash compared with the bucket)
};

static_assert(sizeof(Struct_140e34a20) == 0x20, "Struct_140e34a20 layout");
static_assert(offsetof(Struct_140e34a20, nextInChain) == 0x00, "Struct_140e34a20 layout");
static_assert(offsetof(Struct_140e34a20, unk08) == 0x08, "Struct_140e34a20 layout");
static_assert(offsetof(Struct_140e34a20, styleName) == 0x10, "Struct_140e34a20 layout");
static_assert(offsetof(Struct_140e34a20, hashValue) == 0x18, "Struct_140e34a20 layout");
