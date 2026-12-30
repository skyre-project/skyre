// Struct_1409bd620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409bd620 {
    void* primaryScript;                      // 00  // src: GUESS (confidence: low) (script object asked first for its name and properties)
    void* fallbackScript;                     // 08  // src: GUESS (confidence: low) (second script object, used when the first is missing)
};

static_assert(sizeof(Struct_1409bd620) == 0x10, "Struct_1409bd620 layout");
static_assert(offsetof(Struct_1409bd620, primaryScript) == 0x00, "Struct_1409bd620 layout");
static_assert(offsetof(Struct_1409bd620, fallbackScript) == 0x08, "Struct_1409bd620 layout");
