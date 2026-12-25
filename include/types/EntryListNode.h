// name: EntryListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140254890
// EntryListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1402549f0;

struct EntryListNode {
    unsigned char _pad_0[0x8];
    void* item;                               // 08  // src: SHAPE (gap member: 5 accesses in 3 functions, width from our code; no class evidence)  // src: GUESS (confidence: high) (head item of the grass object list; next node follows, as in TESRegionGrassObjectList)
    Struct_1402549f0* next;                   // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    char ownsItems;                           // 18  // src: GUESS (confidence: high) (when set, a removed entry is also deleted)
    unsigned char _pad_19[0x3];
    uint32_t itemCount;                       // 1C  std::uint32_t  // src: GUESS (confidence: high) (decremented when an entry is removed from the list)
};

static_assert(sizeof(EntryListNode) == 0x20, "EntryListNode layout");
static_assert(offsetof(EntryListNode, item) == 0x08, "EntryListNode layout");
static_assert(offsetof(EntryListNode, next) == 0x10, "EntryListNode layout");
static_assert(offsetof(EntryListNode, ownsItems) == 0x18, "EntryListNode layout");
static_assert(offsetof(EntryListNode, itemCount) == 0x1C, "EntryListNode layout");
