// name: ObjectiveStateNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14039b500
// ObjectiveStateNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ObjectiveStateNode {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0xF];
    uint8_t state;                            // 1F  std::uint8_t  // src: GUESS (confidence: medium) +0x1F (old: unk1F)
};

static_assert(sizeof(ObjectiveStateNode) == 0x20, "ObjectiveStateNode layout");
static_assert(offsetof(ObjectiveStateNode, unk08) == 0x08, "ObjectiveStateNode layout");
static_assert(offsetof(ObjectiveStateNode, state) == 0x1F, "ObjectiveStateNode layout");
