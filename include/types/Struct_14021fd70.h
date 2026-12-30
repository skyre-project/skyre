// Struct_14021fd70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14021fd70 {
    void* firstPage;                          // 00  // src: GUESS (confidence: low) (first memory page of the chain, moved to the free ones)
    Struct_14021fd70* pageTailLink;           // 08  // src: GUESS (confidence: medium) (address where the next page pointer gets written)
    void* lastPage;                           // 10  // src: GUESS (confidence: medium) (set to the page just appended, cleared when chain is empty)
    void* freePages;                          // 18  // src: GUESS (confidence: medium) (emptied pages reused before a new one is allocated)
    void* nextFreeSlot;                       // 20  // src: GUESS (confidence: medium) (place of the next new element, moves on after each)
    void* firstElement;                       // 28  // src: GUESS (confidence: medium) (oldest element, set when empty and moved on by removal)
    int32_t elementCount;                     // 30  std::int32_t  // src: GUESS (confidence: medium) (raised per new element, lowered per removal until zero)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_14021fd70) == 0x38, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, firstPage) == 0x00, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, pageTailLink) == 0x08, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, lastPage) == 0x10, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, freePages) == 0x18, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, nextFreeSlot) == 0x20, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, firstElement) == 0x28, "Struct_14021fd70 layout");
static_assert(offsetof(Struct_14021fd70, elementCount) == 0x30, "Struct_14021fd70 layout");
