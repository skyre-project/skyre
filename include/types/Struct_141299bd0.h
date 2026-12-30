// Struct_141299bd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 16 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141299bd0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10  // src: SHAPE (gap member: 16 accesses in 16 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x68];
    void* releaseArgument;                    // 80  // src: GUESS (confidence: low) (passed to the release function, then cleared)
    unsigned char releaseFunction[8];         // 88  // src: GUESS (confidence: medium) (function called on the kept pointer at destruction)
};

static_assert(sizeof(Struct_141299bd0) == 0x90, "Struct_141299bd0 layout");
static_assert(offsetof(Struct_141299bd0, unk08) == 0x08, "Struct_141299bd0 layout");
static_assert(offsetof(Struct_141299bd0, unk10) == 0x10, "Struct_141299bd0 layout");
static_assert(offsetof(Struct_141299bd0, releaseArgument) == 0x80, "Struct_141299bd0 layout");
static_assert(offsetof(Struct_141299bd0, releaseFunction) == 0x88, "Struct_141299bd0 layout");
