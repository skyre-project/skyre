// Struct_14041e3c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14041e3c0 {
    void* defaultObjectManager;               // 00  // src: GUESS (confidence: medium) (manager asked whether the keyword is a default object)
    void* outFlags;                           // 08  // src: GUESS (confidence: medium) (points at flags that are cleared or get a bit set)
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_14041e3c0) == 0x18, "Struct_14041e3c0 layout");
static_assert(offsetof(Struct_14041e3c0, defaultObjectManager) == 0x00, "Struct_14041e3c0 layout");
static_assert(offsetof(Struct_14041e3c0, outFlags) == 0x08, "Struct_14041e3c0 layout");
static_assert(offsetof(Struct_14041e3c0, unk10) == 0x10, "Struct_14041e3c0 layout");
