// name: SynchronizedMapEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fc5870
// SynchronizedMapEntry -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTaskManager;

struct SynchronizedMapEntry {
    BSTaskManager* next;                      // 00  (run time: BSTaskManager)  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* nextHazard;                         // 08  // src: GUESS (confidence: high) (hazard slot published with the next node, cleared when the operation ends)
    void* currentHazard;                      // 10  // src: GUESS (confidence: high) (hazard slot published with the current node, cleared when the operation ends)
    void* previousHazard;                     // 18  // src: GUESS (confidence: high) (hazard slot published with the previous node, cleared when the operation ends)
    uint64_t previousLink;                    // 20  std::uint64_t  // src: GUESS (confidence: high) (address of the link pointing at the current node; compare-and-swapped to unlink)
    uint64_t currentNode;                     // 28  std::uint64_t  // src: GUESS (confidence: high) (tagged pointer to the matched list node that Remove marks and unlinks)
    uint64_t nextNode;                        // 30  std::uint64_t  // src: GUESS (confidence: high) (tagged successor of the current node; its low bit marks deletion)
    uint64_t retiredList;                     // 38  std::uint64_t  // src: GUESS (confidence: high) (unlinked nodes are pushed here and pruned once the count hits a threshold)
    int32_t state;                            // 40  std::int32_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(SynchronizedMapEntry) == 0x48, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, next) == 0x00, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, nextHazard) == 0x08, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, currentHazard) == 0x10, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, previousHazard) == 0x18, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, previousLink) == 0x20, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, currentNode) == 0x28, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, nextNode) == 0x30, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, retiredList) == 0x38, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, state) == 0x40, "SynchronizedMapEntry layout");
