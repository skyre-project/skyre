// name: TESContainerEntryNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403420d0
// TESContainerEntryNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESContainerEntryNode {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    TESContainerEntryNode* next;              // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(TESContainerEntryNode) == 0x10, "TESContainerEntryNode layout");
static_assert(offsetof(TESContainerEntryNode, item) == 0x00, "TESContainerEntryNode layout");
static_assert(offsetof(TESContainerEntryNode, next) == 0x08, "TESContainerEntryNode layout");
