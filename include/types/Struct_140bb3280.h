// Struct_140bb3280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bb3280 {
    void* childArray;                         // 00  // src: GUESS (confidence: medium) (output array that the children are appended to)
    unsigned char _pad_8[0x2];
    char unk0A;                               // 0A
    unsigned char _pad_B[0x5];
};

static_assert(sizeof(Struct_140bb3280) == 0x10, "Struct_140bb3280 layout");
static_assert(offsetof(Struct_140bb3280, childArray) == 0x00, "Struct_140bb3280 layout");
static_assert(offsetof(Struct_140bb3280, unk0A) == 0x0A, "Struct_140bb3280 layout");
