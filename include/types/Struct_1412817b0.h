// Struct_1412817b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 65 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 65 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412817b0 {
    unsigned char _pad_0[0x8];
    void* function;                           // 08  // src: GUESS (confidence: medium) (the callback's function, released by the deleter behind it)
    unsigned char functionDeleter[112];       // 10  // src: GUESS (confidence: medium) (called with the function pointer before that is cleared)
    void* answer;                             // 80  // src: GUESS (confidence: medium) (answer kept by the callback, released by its deleter)
    unsigned char answerDeleter[8];           // 88  // src: GUESS (confidence: medium) (called with the kept answer before that is cleared)
};

static_assert(sizeof(Struct_1412817b0) == 0x90, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, function) == 0x08, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, functionDeleter) == 0x10, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, answer) == 0x80, "Struct_1412817b0 layout");
static_assert(offsetof(Struct_1412817b0, answerDeleter) == 0x88, "Struct_1412817b0 layout");
