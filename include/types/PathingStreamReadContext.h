// name: PathingStreamReadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404e3be0
// PathingStreamReadContext -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PathingStreamReadContext {
    unsigned char _pad_0[0x2E9];
    char unk2E9;                              // 2E9
    unsigned char _pad_2EA[0x6];
};

static_assert(sizeof(PathingStreamReadContext) == 0x2F0, "PathingStreamReadContext layout");
static_assert(offsetof(PathingStreamReadContext, unk2E9) == 0x2E9, "PathingStreamReadContext layout");
