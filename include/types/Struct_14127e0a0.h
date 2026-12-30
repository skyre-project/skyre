// Struct_14127e0a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 16 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14127e0a0 {
    unsigned char _pad_0[0x8];
    char* callable;                           // 08  // src: GUESS (confidence: medium) (held callback, cloned into the new callback object)
    unsigned char _pad_10[0x68];
    long long unk78;                          // 78
    unsigned char _pad_80[0x440];
    long long unk4C0;                         // 4C0
};

static_assert(sizeof(Struct_14127e0a0) == 0x4C8, "Struct_14127e0a0 layout");
static_assert(offsetof(Struct_14127e0a0, callable) == 0x08, "Struct_14127e0a0 layout");
static_assert(offsetof(Struct_14127e0a0, unk78) == 0x78, "Struct_14127e0a0 layout");
static_assert(offsetof(Struct_14127e0a0, unk4C0) == 0x4C0, "Struct_14127e0a0 layout");
