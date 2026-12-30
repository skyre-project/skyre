// Struct_140bd6210 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bd6210 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x98];
    Struct_140bd6210* next;                   // A0  // src: GUESS (confidence: medium) (chain link of the hash table entry)
};

static_assert(sizeof(Struct_140bd6210) == 0xA8, "Struct_140bd6210 layout");
static_assert(offsetof(Struct_140bd6210, unk00) == 0x00, "Struct_140bd6210 layout");
static_assert(offsetof(Struct_140bd6210, next) == 0xA0, "Struct_140bd6210 layout");
