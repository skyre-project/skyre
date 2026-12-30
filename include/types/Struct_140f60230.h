// Struct_140f60230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 27 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140f6ebf0;

struct Struct_140f60230 {
    unsigned char _pad_0[0x2A0];
    Struct_140f6ebf0* outputStream;           // 2A0  // src: GUESS (confidence: medium) (every key saver writes its bytes through it)
};

static_assert(sizeof(Struct_140f60230) == 0x2A8, "Struct_140f60230 layout");
static_assert(offsetof(Struct_140f60230, outputStream) == 0x2A0, "Struct_140f60230 layout");
