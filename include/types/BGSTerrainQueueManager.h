// name: BGSTerrainQueueManager  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140512120
// BGSTerrainQueueManager -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSTerrainQueueManager {
    unsigned char _pad_0[0x110];
    void* resourceEntries;                    // 110  // src: GUESS (confidence: medium) (array of resource entries walked to count those with a given owner)
    uint32_t resourceEntryCount;              // 118  std::uint32_t  // src: GUESS (confidence: medium) (loop bound of the walk over the resource entry array)
    unsigned char _pad_11C[0x10];
    int32_t resourceEntriesLock;              // 12C  std::int32_t  // src: GUESS (confidence: medium) (lock count taken and released around the walk over the entry array)
    unsigned char _pad_130[0xC8];
    uint8_t releasedEntryQueue[48];           // 1F8  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (locked list that takes resource entries after their last release)
    uint32_t activeQueueIndex;                // 228  std::uint32_t  // src: GUESS (confidence: medium) (plus one picks which of two release queue slots takes the entry)
    unsigned char _pad_22C[0x4];
};

static_assert(sizeof(BGSTerrainQueueManager) == 0x230, "BGSTerrainQueueManager layout");
static_assert(offsetof(BGSTerrainQueueManager, resourceEntries) == 0x110, "BGSTerrainQueueManager layout");
static_assert(offsetof(BGSTerrainQueueManager, resourceEntryCount) == 0x118, "BGSTerrainQueueManager layout");
static_assert(offsetof(BGSTerrainQueueManager, resourceEntriesLock) == 0x12C, "BGSTerrainQueueManager layout");
static_assert(offsetof(BGSTerrainQueueManager, releasedEntryQueue) == 0x1F8, "BGSTerrainQueueManager layout");
static_assert(offsetof(BGSTerrainQueueManager, activeQueueIndex) == 0x228, "BGSTerrainQueueManager layout");
