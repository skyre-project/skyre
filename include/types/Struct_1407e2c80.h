// Struct_1407e2c80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407e2c80 {
    unsigned char _pad_0[0xA8];
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    void* unkB8;                              // B8
};

static_assert(sizeof(Struct_1407e2c80) == 0xC0, "Struct_1407e2c80 layout");
static_assert(offsetof(Struct_1407e2c80, unkA8) == 0xA8, "Struct_1407e2c80 layout");
static_assert(offsetof(Struct_1407e2c80, unkB0) == 0xB0, "Struct_1407e2c80 layout");
static_assert(offsetof(Struct_1407e2c80, unkB8) == 0xB8, "Struct_1407e2c80 layout");
