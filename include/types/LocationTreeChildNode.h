// name: LocationTreeChildNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ed16b0
// LocationTreeChildNode -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LocationTreeChildNode {
    void* vtbl;                               // 00  // src: GUESS (confidence: medium) (function table through which DoCreateAsyncStream and DoDelete call the child node)
};

static_assert(sizeof(LocationTreeChildNode) == 0x8, "LocationTreeChildNode layout");
static_assert(offsetof(LocationTreeChildNode, vtbl) == 0x00, "LocationTreeChildNode layout");
