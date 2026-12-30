// Struct_1412847d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412847d0 {
    void* unk00;                              // 00
    void* callable;                           // 08  // src: GUESS (confidence: medium) (the callable moved in from the source callback)
    void* callableDeleter;                    // 10  // src: GUESS (confidence: medium) (function called with the old callable to destroy it)
    void* unk18;                              // 18  // src: SHAPE (gap member: 4 accesses in 4 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x58];
    unsigned char callbackParams[1104];       // 78  // src: GUESS (confidence: medium) (constructed by the callback parameter constructor)
    char unk4C8;                              // 4C8
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_1412847d0) == 0x4D0, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk00) == 0x00, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, callable) == 0x08, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, callableDeleter) == 0x10, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk18) == 0x18, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, callbackParams) == 0x78, "Struct_1412847d0 layout");
static_assert(offsetof(Struct_1412847d0, unk4C8) == 0x4C8, "Struct_1412847d0 layout");
