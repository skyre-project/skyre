// name: UIScrollingListEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415d2bb0
// UIScrollingListEntry -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct UIScrollingListEntry {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t nameCapacity;                    // 18  std::uint64_t  // src: GUESS (confidence: medium) (16 or more means the leading name string is held on the heap)
    void* labelText;                          // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    int64_t itemsEnd;                         // 28  std::int64_t  // src: GUESS (confidence: medium) (end of the pointer range that starts at the label pointer, sets the item count)
    unsigned char _pad_30[0x20];
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(UIScrollingListEntry) == 0x58, "UIScrollingListEntry layout");
static_assert(offsetof(UIScrollingListEntry, unk00) == 0x00, "UIScrollingListEntry layout");
static_assert(offsetof(UIScrollingListEntry, nameCapacity) == 0x18, "UIScrollingListEntry layout");
static_assert(offsetof(UIScrollingListEntry, labelText) == 0x20, "UIScrollingListEntry layout");
static_assert(offsetof(UIScrollingListEntry, itemsEnd) == 0x28, "UIScrollingListEntry layout");
static_assert(offsetof(UIScrollingListEntry, unk50) == 0x50, "UIScrollingListEntry layout");
