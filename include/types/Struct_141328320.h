// Struct_141328320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 197 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 197 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141328320 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[4208];           // 21FB8  // src: GUESS (confidence: medium) (a JSON writer is built here, destructors clear its text buffers)
    void* callback;                           // 23028  // src: GUESS (confidence: medium) (constructors store the handed over handler here, destructors release it)
    unsigned char callbackDeleter[8];         // 23030  // src: GUESS (confidence: medium) (function called with the callback before that is set to null)
};

static_assert(sizeof(Struct_141328320) == 0x23038, "Struct_141328320 layout");
static_assert(offsetof(Struct_141328320, unk00) == 0x00, "Struct_141328320 layout");
static_assert(offsetof(Struct_141328320, jsonWriter) == 0x21FB8, "Struct_141328320 layout");
static_assert(offsetof(Struct_141328320, callback) == 0x23028, "Struct_141328320 layout");
static_assert(offsetof(Struct_141328320, callbackDeleter) == 0x23030, "Struct_141328320 layout");
