// name: LinkedNodeListEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403f0b00
// LinkedNodeListEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LinkedNodeListEntry {
    void* item;                               // 00  // src: GUESS (confidence: medium) (content of the list node, taken over from the next node)
    LinkedNodeListEntry* next;                // 08  // src: GUESS (confidence: high) (both list cleanup functions follow it from node to node and unlink through it)
};

static_assert(sizeof(LinkedNodeListEntry) == 0x10, "LinkedNodeListEntry layout");
static_assert(offsetof(LinkedNodeListEntry, item) == 0x00, "LinkedNodeListEntry layout");
static_assert(offsetof(LinkedNodeListEntry, next) == 0x08, "LinkedNodeListEntry layout");
