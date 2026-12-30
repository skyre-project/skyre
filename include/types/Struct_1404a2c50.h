// Struct_1404a2c50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404a2c50 {
    void* package;                            // 00  // src: GUESS (confidence: medium) (package held by the list node, passed to package visitors)
    Struct_1404a2c50* next;                   // 08  // src: GUESS (confidence: medium) (loops walk along it until null)
};

static_assert(sizeof(Struct_1404a2c50) == 0x10, "Struct_1404a2c50 layout");
static_assert(offsetof(Struct_1404a2c50, package) == 0x00, "Struct_1404a2c50 layout");
static_assert(offsetof(Struct_1404a2c50, next) == 0x08, "Struct_1404a2c50 layout");
