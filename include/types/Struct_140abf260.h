// Struct_140abf260 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140abf260 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (storage of the 24-byte hash entries)
    int32_t unk08;                            // 08  std::int32_t
    int32_t hashMask;                         // 0C  std::int32_t  // src: GUESS (confidence: medium) (mask for the probe index)
};

static_assert(sizeof(Struct_140abf260) == 0x10, "Struct_140abf260 layout");
static_assert(offsetof(Struct_140abf260, entries) == 0x00, "Struct_140abf260 layout");
static_assert(offsetof(Struct_140abf260, unk08) == 0x08, "Struct_140abf260 layout");
static_assert(offsetof(Struct_140abf260, hashMask) == 0x0C, "Struct_140abf260 layout");
