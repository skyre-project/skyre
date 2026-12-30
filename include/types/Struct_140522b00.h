// Struct_140522b00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140522b00 {
    void* waterGeometry;                      // 00  // src: GUESS (confidence: low) (shared object the shapes are added to, builds the water node)
    void* waterNode;                          // 08  // src: GUESS (confidence: medium) (created water node, detached from the water root before rebuild)
};

static_assert(sizeof(Struct_140522b00) == 0x10, "Struct_140522b00 layout");
static_assert(offsetof(Struct_140522b00, waterGeometry) == 0x00, "Struct_140522b00 layout");
static_assert(offsetof(Struct_140522b00, waterNode) == 0x08, "Struct_140522b00 layout");
