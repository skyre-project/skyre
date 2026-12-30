// name: MovementPathRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411d0080
// MovementPathRecord -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MovementPathRecord {
    unsigned char _pad_0[0x80];
    int32_t virtualNodeCount;                 // 80  std::int32_t  // src: GUESS (confidence: high) (bounds the walk over virtual pathing nodes; last loaded index is compared to it)
    unsigned char _pad_84[0x4];
    uint32_t unk88;                           // 88  std::uint32_t
    int32_t lastLoadedVirtualNodeIndex;       // 8C  std::int32_t  // src: GUESS (confidence: medium) (end of the detailed part; compared with the virtual node count minus one)
    clib::BSTArray<void> pathNodes;           // 90  BSTArray  // src: GUESS (confidence: high) (array indexed by node index up to the count; elements passed to BSPathingNode functions) // size: src: GUESS (confidence: high) (Bounds indices into the node array at 0x90; minus one gives the last node, 0 means empty) (old: goalIndex)
    char isIncomplete;                        // A8  // src: GUESS (confidence: medium) (set when building the path fails, last node is then no goal)
    char unkA9;                               // A9
    unsigned char _pad_AA[0x6];
};

static_assert(sizeof(MovementPathRecord) == 0xB0, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, virtualNodeCount) == 0x80, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, unk88) == 0x88, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, lastLoadedVirtualNodeIndex) == 0x8C, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, pathNodes) == 0x90, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, pathNodes.size) == 0xA0, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, isIncomplete) == 0xA8, "MovementPathRecord layout");
static_assert(offsetof(MovementPathRecord, unkA9) == 0xA9, "MovementPathRecord layout");
