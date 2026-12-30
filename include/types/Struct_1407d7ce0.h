// Struct_1407d7ce0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407d7ce0 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (array of queued animation objects)
    unsigned char _pad_10[0x8];
    uint32_t entryCount;                      // 18  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loops over the entries)
    unsigned char _pad_1C[0x4];
    int32_t lock;                             // 20  std::int32_t  // src: GUESS (confidence: medium) (spin lock taken before the entries are touched)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1407d7ce0) == 0x28, "Struct_1407d7ce0 layout");
static_assert(offsetof(Struct_1407d7ce0, entries) == 0x08, "Struct_1407d7ce0 layout");
static_assert(offsetof(Struct_1407d7ce0, entryCount) == 0x18, "Struct_1407d7ce0 layout");
static_assert(offsetof(Struct_1407d7ce0, lock) == 0x20, "Struct_1407d7ce0 layout");
