// Struct_140575800 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 13 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140593320;

struct Struct_140575800 {
    Struct_140593320* response;               // 00  // src: GUESS (confidence: medium) (result object with a status code, passed to the response reader)
    void* controlBlock;                       // 08  // src: GUESS (confidence: medium) (reference count of the shared pointer pair)
};

static_assert(sizeof(Struct_140575800) == 0x10, "Struct_140575800 layout");
static_assert(offsetof(Struct_140575800, response) == 0x00, "Struct_140575800 layout");
static_assert(offsetof(Struct_140575800, controlBlock) == 0x08, "Struct_140575800 layout");
