// name: ActorOutfitItemNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402e7ea0
// ActorOutfitItemNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct ActorWornOutfitNode;

struct ActorOutfitItemNode {
    ActorWornOutfitNode* item;                // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    ActorOutfitItemNode* next;                // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ActorOutfitItemNode) == 0x10, "ActorOutfitItemNode layout");
static_assert(offsetof(ActorOutfitItemNode, item) == 0x00, "ActorOutfitItemNode layout");
static_assert(offsetof(ActorOutfitItemNode, next) == 0x08, "ActorOutfitItemNode layout");
