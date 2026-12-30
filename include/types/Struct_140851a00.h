// Struct_140851a00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140851a00 {
    unsigned char _pad_0[0x8];
    uint8_t targetingMap[4];                  // 08  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (the embedded hash map entries are inserted into, by actor handle)
    uint32_t capacity;                        // 0C  std::uint32_t  // src: GUESS (confidence: medium) (bucket count, minus one is the hash mask)
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    void* sentinel;                           // 18  // src: GUESS (confidence: medium) (end mark of every chain)
    unsigned char _pad_20[0x8];
    void* entries;                            // 28  Struct_140853970*  // src: GUESS (confidence: medium) (bucket storage indexed by the hash)
};

static_assert(sizeof(Struct_140851a00) == 0x30, "Struct_140851a00 layout");
static_assert(offsetof(Struct_140851a00, targetingMap) == 0x08, "Struct_140851a00 layout");
static_assert(offsetof(Struct_140851a00, capacity) == 0x0C, "Struct_140851a00 layout");
static_assert(offsetof(Struct_140851a00, unk10) == 0x10, "Struct_140851a00 layout");
static_assert(offsetof(Struct_140851a00, unk14) == 0x14, "Struct_140851a00 layout");
static_assert(offsetof(Struct_140851a00, sentinel) == 0x18, "Struct_140851a00 layout");
static_assert(offsetof(Struct_140851a00, entries) == 0x28, "Struct_140851a00 layout");
