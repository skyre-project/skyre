// Struct_14134dc00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 38 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 38 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134dc00 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[4208];           // 21FB8  // src: GUESS (confidence: medium) (every constructor builds a JSON writer here)
    void* callback;                           // 23028  // src: GUESS (confidence: medium) (taken over from the callback parameter's first half)
    void* callbackDeleter;                    // 23030  // src: GUESS (confidence: medium) (taken over from the callback parameter's second half, the destroy function)
    void* error;                              // 23038  // src: GUESS (confidence: medium) (zero at start, set to an error code for an invalid product)
};

static_assert(sizeof(Struct_14134dc00) == 0x23040, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, unk00) == 0x00, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, jsonWriter) == 0x21FB8, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, callback) == 0x23028, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, callbackDeleter) == 0x23030, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, error) == 0x23038, "Struct_14134dc00 layout");
