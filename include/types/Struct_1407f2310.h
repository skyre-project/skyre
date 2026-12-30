// Struct_1407f2310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f2310 {
    unsigned char _pad_0[0x430];
    void* physicsWorld;                       // 430  // src: GUESS (confidence: medium) (world that is locked for reading)
};

static_assert(sizeof(Struct_1407f2310) == 0x438, "Struct_1407f2310 layout");
static_assert(offsetof(Struct_1407f2310, physicsWorld) == 0x430, "Struct_1407f2310 layout");
