// name: ScriptBoundObjectRef  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414b2de0
// ScriptBoundObjectRef -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptBoundObjectRef {
    unsigned char _pad_0[0x8];
    void* object;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ScriptBoundObjectRef) == 0x10, "ScriptBoundObjectRef layout");
static_assert(offsetof(ScriptBoundObjectRef, object) == 0x08, "ScriptBoundObjectRef layout");
