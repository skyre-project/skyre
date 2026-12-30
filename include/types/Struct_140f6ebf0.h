// Struct_140f6ebf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f6ebf0 {
    void* unk00;                              // 00
    int32_t position;                         // 08  std::int32_t  // src: GUESS (confidence: medium) (grows by the bytes each write returns)
    unsigned char _pad_C[0xC];
    void* writeFunction;                      // 18  // src: GUESS (confidence: medium) (called with the stream, source, size and element sizes)
};

static_assert(sizeof(Struct_140f6ebf0) == 0x20, "Struct_140f6ebf0 layout");
static_assert(offsetof(Struct_140f6ebf0, unk00) == 0x00, "Struct_140f6ebf0 layout");
static_assert(offsetof(Struct_140f6ebf0, position) == 0x08, "Struct_140f6ebf0 layout");
static_assert(offsetof(Struct_140f6ebf0, writeFunction) == 0x18, "Struct_140f6ebf0 layout");
