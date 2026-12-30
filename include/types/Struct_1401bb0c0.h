// Struct_1401bb0c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 23 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401bb0c0 {
    char unk00;                               // 00
    unsigned char _pad_1[0xF];
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (raised around the call, string node is released at zero)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1401bb0c0) == 0x18, "Struct_1401bb0c0 layout");
static_assert(offsetof(Struct_1401bb0c0, unk00) == 0x00, "Struct_1401bb0c0 layout");
static_assert(offsetof(Struct_1401bb0c0, refCount) == 0x10, "Struct_1401bb0c0 layout");
