// Struct_1401f2c80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 32 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401f2c80 {
    char separatorChar;                       // 00  // src: GUESS (confidence: medium) (found dot or slash character, zeroed to cut the string)
    char textAfterSeparator;                  // 01  // src: GUESS (confidence: medium) (rest of the path after the found separator)
    unsigned char _pad_2[0x6];
};

static_assert(sizeof(Struct_1401f2c80) == 0x8, "Struct_1401f2c80 layout");
static_assert(offsetof(Struct_1401f2c80, separatorChar) == 0x00, "Struct_1401f2c80 layout");
static_assert(offsetof(Struct_1401f2c80, textAfterSeparator) == 0x01, "Struct_1401f2c80 layout");
