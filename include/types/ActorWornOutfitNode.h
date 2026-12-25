// name: ActorWornOutfitNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402e8070
// ActorWornOutfitNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1402e7ea0;

struct ActorWornOutfitNode {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    Struct_1402e7ea0* next;                   // 08  (retail code: Struct_1402e7ea0)  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ActorWornOutfitNode) == 0x10, "ActorWornOutfitNode layout");
static_assert(offsetof(ActorWornOutfitNode, item) == 0x00, "ActorWornOutfitNode layout");
static_assert(offsetof(ActorWornOutfitNode, next) == 0x08, "ActorWornOutfitNode layout");
