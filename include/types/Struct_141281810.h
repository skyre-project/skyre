// Struct_141281810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141281810 {
    unsigned char _pad_0[0x8];
    void* callable;                           // 08  // src: GUESS (confidence: medium) (held callback, passed to its delete function on destruction)
    void* callableDeleter;                    // 10  // src: GUESS (confidence: medium) (function called with the held callback to free it)
    unsigned char _pad_18[0x68];
    void* result;                             // 80  // src: GUESS (confidence: medium) (owned result, passed to its delete function on destruction)
    unsigned char resultDeleter[8];           // 88  // src: GUESS (confidence: medium) (function called with the owned result to free it)
};

static_assert(sizeof(Struct_141281810) == 0x90, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, callable) == 0x08, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, callableDeleter) == 0x10, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, result) == 0x80, "Struct_141281810 layout");
static_assert(offsetof(Struct_141281810, resultDeleter) == 0x88, "Struct_141281810 layout");
