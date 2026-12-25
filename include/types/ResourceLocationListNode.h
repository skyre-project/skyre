// name: ResourceLocationListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ed2390
// ResourceLocationListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ResourceLocationListNode {
    ResourceLocationListNode* next;           // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* item;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(ResourceLocationListNode) == 0x18, "ResourceLocationListNode layout");
static_assert(offsetof(ResourceLocationListNode, next) == 0x00, "ResourceLocationListNode layout");
static_assert(offsetof(ResourceLocationListNode, item) == 0x08, "ResourceLocationListNode layout");
static_assert(offsetof(ResourceLocationListNode, unk10) == 0x10, "ResourceLocationListNode layout");
