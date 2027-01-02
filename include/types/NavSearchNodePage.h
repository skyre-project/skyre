// name: NavSearchNodePage  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404ecf40
// NavSearchNodePage -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavSearchNodePage {
    float totalCost;                          // 00  // src: GUESS (confidence: medium) (total cost of the path up to this node)
    float heuristicCost;                      // 04  // src: GUESS (confidence: medium) (second cost, stored next to the total)
    uint64_t navMesh;                         // 08  std::uint64_t  // src: GUESS (confidence: high) (BuildNodePath stores the query location's navMesh here)
    uint16_t triangle;                        // 10  std::uint16_t  // src: GUESS (confidence: high) (BuildNodePath stores the query location's triangle index here)
    unsigned char _pad_12[0x6];
    clib::NiPoint3 pos;                       // 18  NiPoint3  // src: GUESS (confidence: medium) +0x18 (old: unk18, unk1C, unk20)
    unsigned char _pad_24[0x1C];
    uint64_t nodeKey;                         // 40  std::uint64_t  // src: GUESS (confidence: medium) (BuildNodePath stores the hash key the node is inserted under)
    int64_t unk48;                            // 48  std::int64_t
    int64_t prevLink;                         // 50  std::int64_t  // src: GUESS (confidence: high) (address of the pointer to this node, patched when the node is unlinked)
    int64_t nextNode;                         // 58  std::int64_t  // src: GUESS (confidence: high) (following node in the linked list, relinked when a node is moved)
    unsigned char _pad_60[0xBFA0];
    void* nextPage;                           // C000  // src: GUESS (confidence: medium) +0xC000 (old: unkC000)
};

static_assert(sizeof(NavSearchNodePage) == 0xC008, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, totalCost) == 0x00, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, heuristicCost) == 0x04, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, navMesh) == 0x08, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, triangle) == 0x10, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, pos) == 0x18, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, nodeKey) == 0x40, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, unk48) == 0x48, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, prevLink) == 0x50, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, nextNode) == 0x58, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, nextPage) == 0xC000, "NavSearchNodePage layout");
