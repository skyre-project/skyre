// Struct_140d0fdd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 20 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 20 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0fdd0 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[24];                  // 70
    unsigned char unk88[24];                  // 88
    char* childObjects;                       // A0  // src: GUESS (confidence: low) (pointer to an array of counted objects the collector visits)
};

static_assert(sizeof(Struct_140d0fdd0) == 0xA8, "Struct_140d0fdd0 layout");
static_assert(offsetof(Struct_140d0fdd0, unk70) == 0x70, "Struct_140d0fdd0 layout");
static_assert(offsetof(Struct_140d0fdd0, unk88) == 0x88, "Struct_140d0fdd0 layout");
static_assert(offsetof(Struct_140d0fdd0, childObjects) == 0xA0, "Struct_140d0fdd0 layout");
