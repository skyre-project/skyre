// name: ContainerItemEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14022b5e0
// ContainerItemEntry -- a plain struct, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 12 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct ExtraDataListNode;

struct ContainerItemEntry {
    void* boundObject;                        // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    ExtraDataListNode* extraList;             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ContainerItemEntry) == 0x10, "ContainerItemEntry layout");
static_assert(offsetof(ContainerItemEntry, boundObject) == 0x00, "ContainerItemEntry layout");
static_assert(offsetof(ContainerItemEntry, extraList) == 0x08, "ContainerItemEntry layout");
