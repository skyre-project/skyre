// name: BSPlatformNamedEntryMap  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140584230
// BSPlatformNamedEntryMap -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1405841b0;

struct BSPlatformNamedEntryMap {
    unsigned char _pad_0[0x10];
    Struct_1405841b0* entriesBegin;           // 10  (retail code: Struct_1405841b0)  // src: GUESS (confidence: high) (first of the 16-byte name entries; the map is empty when it equals the end)
    void* entriesEnd;                         // 18  // src: GUESS (confidence: high) (end of the 16-byte name entries scanned by HasNamedEntry; moved back on erase)
    unsigned char _pad_20[0x8];
    uint8_t creations[16];                    // 28  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (array that the listable Creations BSUserContent are appended to)
    int32_t entryCount;                       // 38  std::int32_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(BSPlatformNamedEntryMap) == 0x40, "BSPlatformNamedEntryMap layout");
static_assert(offsetof(BSPlatformNamedEntryMap, entriesBegin) == 0x10, "BSPlatformNamedEntryMap layout");
static_assert(offsetof(BSPlatformNamedEntryMap, entriesEnd) == 0x18, "BSPlatformNamedEntryMap layout");
static_assert(offsetof(BSPlatformNamedEntryMap, creations) == 0x28, "BSPlatformNamedEntryMap layout");
static_assert(offsetof(BSPlatformNamedEntryMap, entryCount) == 0x38, "BSPlatformNamedEntryMap layout");
