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
    int64_t costs;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (two floats, total cost in the first half and a second cost in the next)
    uint64_t navMesh;                         // 08  std::uint64_t  // src: GUESS (confidence: high) (BuildNodePath stores the query location's navMesh here)
    uint16_t triangle;                        // 10  std::uint16_t  // src: GUESS (confidence: high) (BuildNodePath stores the query location's triangle index here)
    unsigned char _pad_12[0x6];
    float posX;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    float posY;                               // 1C  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    float posZ;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x1C];
    uint64_t nodeKey;                         // 40  std::uint64_t  // src: GUESS (confidence: medium) (BuildNodePath stores the hash key the node is inserted under)
    int64_t unk48;                            // 48  std::int64_t
    int64_t prevLink;                         // 50  std::int64_t  // src: GUESS (confidence: high) (address of the pointer to this node, patched when the node is unlinked)
    int64_t nextNode;                         // 58  std::int64_t  // src: GUESS (confidence: high) (following node in the linked list, relinked when a node is moved)
    unsigned char _pad_60[0xBFA0];
    void* nextPage;                           // C000  // src: GUESS (confidence: medium) +0xC000 (old: unkC000)
};

static_assert(sizeof(NavSearchNodePage) == 0xC008, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, costs) == 0x00, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, navMesh) == 0x08, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, triangle) == 0x10, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, posX) == 0x18, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, posY) == 0x1C, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, posZ) == 0x20, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, nodeKey) == 0x40, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, unk48) == 0x48, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, prevLink) == 0x50, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, nextNode) == 0x58, "NavSearchNodePage layout");
static_assert(offsetof(NavSearchNodePage, nextPage) == 0xC000, "NavSearchNodePage layout");
