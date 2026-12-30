// Struct_14077be80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14077be80 {
    unsigned char _pad_0[0x48];
    void* unk48;                              // 48
    unsigned char _pad_50[0x108];
    uint64_t unk158;                          // 158  std::uint64_t
    uint32_t unk160;                          // 160  std::uint32_t
    unsigned char _pad_164[0x4];
    uint32_t entryCount;                      // 168  std::uint32_t  // src: GUESS (confidence: medium) (loop limit when the actor is searched in the list)
    unsigned char _pad_16C[0x78];
    char unk1E4;                              // 1E4
    unsigned char _pad_1E5[0x3];
};

static_assert(sizeof(Struct_14077be80) == 0x1E8, "Struct_14077be80 layout");
static_assert(offsetof(Struct_14077be80, unk48) == 0x48, "Struct_14077be80 layout");
static_assert(offsetof(Struct_14077be80, unk158) == 0x158, "Struct_14077be80 layout");
static_assert(offsetof(Struct_14077be80, unk160) == 0x160, "Struct_14077be80 layout");
static_assert(offsetof(Struct_14077be80, entryCount) == 0x168, "Struct_14077be80 layout");
static_assert(offsetof(Struct_14077be80, unk1E4) == 0x1E4, "Struct_14077be80 layout");
