// Struct_1406003c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406003c0 {
    unsigned char _pad_0[0xA];
    char unk0A;                               // 0A
    unsigned char _pad_B[0x5];
};

static_assert(sizeof(Struct_1406003c0) == 0x10, "Struct_1406003c0 layout");
static_assert(offsetof(Struct_1406003c0, unk0A) == 0x0A, "Struct_1406003c0 layout");
