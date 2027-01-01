// BSTObjectArena -- BSTObjectArena<T, BSTObjectArenaHeapAlloc, N>: a queue of objects in pages of N; the pages that become empty are kept for later.
// The element type is left open: the same layout serves the path searches (TriangleNode, CombatNavmeshSearchT nodes) and the culling groups.
// src: FO4_PDB (confidence: high) (the same seven members at the same offsets, size 0x38)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTObjectArena {
    void* head;                               // 00  // src: FO4_PDB (confidence: high) BSTObjectArena::pHead
    BSTObjectArena* tail;                   // 08  // src: FO4_PDB (confidence: high) BSTObjectArena::ppTail
    void* current;                            // 10  // src: FO4_PDB (confidence: high) BSTObjectArena::pCurr
    void* available;                          // 18  // src: FO4_PDB (confidence: high) BSTObjectArena::pAvail
    void* currentAddPos;                      // 20  // src: FO4_PDB (confidence: high) BSTObjectArena::pCurrAddPos
    void* currentHeadPos;                     // 28  // src: FO4_PDB (confidence: high) BSTObjectArena::pCurrHeadPos
    int32_t size;                             // 30  // src: FO4_PDB (confidence: high) BSTObjectArena::Size
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(BSTObjectArena) == 0x38, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, head) == 0x00, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, tail) == 0x08, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, current) == 0x10, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, available) == 0x18, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, currentAddPos) == 0x20, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, currentHeadPos) == 0x28, "BSTObjectArena layout");
static_assert(offsetof(BSTObjectArena, size) == 0x30, "BSTObjectArena layout");
