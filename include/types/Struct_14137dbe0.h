// Struct_14137dbe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14137dbe0 {
    unsigned char _pad_0[0xC];
    int httpStatus;                           // 0C  // src: GUESS (confidence: medium) (passed as the status, compared with four hundred and four)
    int errorCode;                            // 10  // src: GUESS (confidence: medium) (passed as the code to the result conversion)
    unsigned char _pad_14[0x1E1C];
    unsigned long long errorBody;             // 1E30  // src: GUESS (confidence: medium) (passed as the error body to the result conversion)
};

static_assert(sizeof(Struct_14137dbe0) == 0x1E38, "Struct_14137dbe0 layout");
static_assert(offsetof(Struct_14137dbe0, httpStatus) == 0x0C, "Struct_14137dbe0 layout");
static_assert(offsetof(Struct_14137dbe0, errorCode) == 0x10, "Struct_14137dbe0 layout");
static_assert(offsetof(Struct_14137dbe0, errorBody) == 0x1E30, "Struct_14137dbe0 layout");
