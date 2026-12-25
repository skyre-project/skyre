// name: ItemCraftedEventSource  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140924ec0
// ItemCraftedEventSource -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ItemCraftedEventSource {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    int32_t listenerCount;                    // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x3C];
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(ItemCraftedEventSource) == 0x58, "ItemCraftedEventSource layout");
static_assert(offsetof(ItemCraftedEventSource, vtable) == 0x00, "ItemCraftedEventSource layout");
static_assert(offsetof(ItemCraftedEventSource, listenerCount) == 0x10, "ItemCraftedEventSource layout");
static_assert(offsetof(ItemCraftedEventSource, unk50) == 0x50, "ItemCraftedEventSource layout");
