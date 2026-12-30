// Struct_140e2e6d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e2e6d0 {
    void* chars;                              // 00  // src: GUESS (confidence: medium) (wide character storage text is copied into)
    uint64_t length;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (set to the new size, terminator is written there)
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_140e2e6d0) == 0x20, "Struct_140e2e6d0 layout");
static_assert(offsetof(Struct_140e2e6d0, chars) == 0x00, "Struct_140e2e6d0 layout");
static_assert(offsetof(Struct_140e2e6d0, length) == 0x08, "Struct_140e2e6d0 layout");
static_assert(offsetof(Struct_140e2e6d0, unk10) == 0x10, "Struct_140e2e6d0 layout");
static_assert(offsetof(Struct_140e2e6d0, unk18) == 0x18, "Struct_140e2e6d0 layout");
