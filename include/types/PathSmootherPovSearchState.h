// name: PathSmootherPovSearchState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1412389c0
// PathSmootherPovSearchState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PathSmootherPovSearchState {
    float costToCurrentNode;                  // 00  // src: GUESS (confidence: medium) (added to the segment cost to give the total cost of a connection)
    unsigned char _pad_4[0x4];
    void* currentNode;                        // 08  // src: GUESS (confidence: medium) (node the search connects from; its cost factor scales the segment)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x60];
    void* unk80;                              // 80
};

static_assert(sizeof(PathSmootherPovSearchState) == 0x88, "PathSmootherPovSearchState layout");
static_assert(offsetof(PathSmootherPovSearchState, costToCurrentNode) == 0x00, "PathSmootherPovSearchState layout");
static_assert(offsetof(PathSmootherPovSearchState, currentNode) == 0x08, "PathSmootherPovSearchState layout");
static_assert(offsetof(PathSmootherPovSearchState, unk18) == 0x18, "PathSmootherPovSearchState layout");
static_assert(offsetof(PathSmootherPovSearchState, unk80) == 0x80, "PathSmootherPovSearchState layout");
