// Struct_14148b8f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14148b8f0 {
    void* stream;                             // 00  // src: GUESS (confidence: medium) (stream the values are written to)
    void* unk08;                              // 08
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_14148b8f0) == 0x18, "Struct_14148b8f0 layout");
static_assert(offsetof(Struct_14148b8f0, stream) == 0x00, "Struct_14148b8f0 layout");
static_assert(offsetof(Struct_14148b8f0, unk08) == 0x08, "Struct_14148b8f0 layout");
static_assert(offsetof(Struct_14148b8f0, unk10) == 0x10, "Struct_14148b8f0 layout");
