// Struct_14134a900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 21 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 21 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134a900 {
    unsigned char _pad_0[0xC];
    int status;                               // 0C  // src: GUESS (confidence: medium) (status argument of the error mapping for an HTTP answer)
    int errorCode;                            // 10  // src: GUESS (confidence: medium) (code argument of the error mapping for an HTTP answer)
    unsigned char _pad_14[0x1E1C];
    void* errorContext;                       // 1E30  // src: GUESS (confidence: medium) (context argument of the error mapping)
};

static_assert(sizeof(Struct_14134a900) == 0x1E38, "Struct_14134a900 layout");
static_assert(offsetof(Struct_14134a900, status) == 0x0C, "Struct_14134a900 layout");
static_assert(offsetof(Struct_14134a900, errorCode) == 0x10, "Struct_14134a900 layout");
static_assert(offsetof(Struct_14134a900, errorContext) == 0x1E30, "Struct_14134a900 layout");
