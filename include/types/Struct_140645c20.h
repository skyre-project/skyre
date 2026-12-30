// Struct_140645c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140645c20 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x10];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint32_t entryCount;                      // 40  std::uint32_t  // src: GUESS (confidence: medium) (loop limit when the item is searched in the array)
    unsigned char _pad_44[0x4];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140645c20) == 0x58, "Struct_140645c20 layout");
static_assert(offsetof(Struct_140645c20, unk18) == 0x18, "Struct_140645c20 layout");
static_assert(offsetof(Struct_140645c20, unk30) == 0x30, "Struct_140645c20 layout");
static_assert(offsetof(Struct_140645c20, entryCount) == 0x40, "Struct_140645c20 layout");
static_assert(offsetof(Struct_140645c20, unk48) == 0x48, "Struct_140645c20 layout");
static_assert(offsetof(Struct_140645c20, unk50) == 0x50, "Struct_140645c20 layout");
