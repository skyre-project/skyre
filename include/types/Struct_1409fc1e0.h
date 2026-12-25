// Struct_1409fc1e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409fc1e0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x140];
    void* unk158;                             // 158
    unsigned char _pad_160[0x8];
    void* unk168;                             // 168
};

static_assert(sizeof(Struct_1409fc1e0) == 0x170, "Struct_1409fc1e0 layout");
static_assert(offsetof(Struct_1409fc1e0, unk10) == 0x10, "Struct_1409fc1e0 layout");
static_assert(offsetof(Struct_1409fc1e0, unk158) == 0x158, "Struct_1409fc1e0 layout");
static_assert(offsetof(Struct_1409fc1e0, unk168) == 0x168, "Struct_1409fc1e0 layout");
