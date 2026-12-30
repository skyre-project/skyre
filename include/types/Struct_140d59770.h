// Struct_140d59770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d59770 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[24];                  // 80
    unsigned char unk98[24];                  // 98
    char* childObjects;                       // B0  // src: GUESS (confidence: low) (array with count whose objects the collector visits)
};

static_assert(sizeof(Struct_140d59770) == 0xB8, "Struct_140d59770 layout");
static_assert(offsetof(Struct_140d59770, unk80) == 0x80, "Struct_140d59770 layout");
static_assert(offsetof(Struct_140d59770, unk98) == 0x98, "Struct_140d59770 layout");
static_assert(offsetof(Struct_140d59770, childObjects) == 0xB0, "Struct_140d59770 layout");
