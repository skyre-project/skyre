// name: NavMeshSearchNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404e8990
// NavMeshSearchNode -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1404ea080;

struct NavMeshSearchNode {
    float costFromStart;                      // 00  // src: GUESS (confidence: medium) (added to the second key to sort the open list; raised to head's value)
    float heuristicCost;                      // 04  // src: GUESS (confidence: medium) (node with the lowest value is kept as current best)
    int64_t unk08;                            // 08  std::int64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    int64_t unk28;                            // 28  std::int64_t
    uint16_t unk30;                           // 30  std::uint16_t
    unsigned char _pad_32[0x6];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0xC];
    NavMeshSearchNode* next;                  // 48  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    Struct_1404ea080* navVertex;              // 50  // src: GUESS (confidence: medium) +0x50 (old: unk50)
    NavMeshSearchNode* bucketNext;            // 58  // src: GUESS (confidence: medium) (next node in the same open-list bucket, popped as the new bucket head)
};

static_assert(sizeof(NavMeshSearchNode) == 0x60, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, costFromStart) == 0x00, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, heuristicCost) == 0x04, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk08) == 0x08, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk10) == 0x10, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk18) == 0x18, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk1C) == 0x1C, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk20) == 0x20, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk28) == 0x28, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk30) == 0x30, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, unk38) == 0x38, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, next) == 0x48, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, navVertex) == 0x50, "NavMeshSearchNode layout");
static_assert(offsetof(NavMeshSearchNode, bucketNext) == 0x58, "NavMeshSearchNode layout");
