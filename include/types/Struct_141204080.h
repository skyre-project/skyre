// Struct_141204080 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementMessage;

struct Struct_141204080 {
    unsigned char _pad_0[0x30];
    MovementMessage* actionAtNode;            // 30  (run time: MovementMessage)  // src: FO4_PDB (confidence: medium) BSPathingNode::spActionAtNode (old: unk30)
};

static_assert(sizeof(Struct_141204080) == 0x38, "Struct_141204080 layout");
static_assert(offsetof(Struct_141204080, actionAtNode) == 0x30, "Struct_141204080 layout");
