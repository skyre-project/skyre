// Struct_140e708c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e6f050;

struct Struct_140e708c0 {
    int64_t next;                             // 00  std::int64_t  // src: GUESS (confidence: medium) (first link of the ring that new batches are put behind)
    int64_t unk08;                            // 08  std::int64_t
    Struct_140e6f050* unk10;                  // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0xFC0];
    int64_t unkFE0;                           // FE0  std::int64_t
};

static_assert(sizeof(Struct_140e708c0) == 0xFE8, "Struct_140e708c0 layout");
static_assert(offsetof(Struct_140e708c0, next) == 0x00, "Struct_140e708c0 layout");
static_assert(offsetof(Struct_140e708c0, unk08) == 0x08, "Struct_140e708c0 layout");
static_assert(offsetof(Struct_140e708c0, unk10) == 0x10, "Struct_140e708c0 layout");
static_assert(offsetof(Struct_140e708c0, unk18) == 0x18, "Struct_140e708c0 layout");
static_assert(offsetof(Struct_140e708c0, unkFE0) == 0xFE0, "Struct_140e708c0 layout");
