// Struct_1411d31c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411d31c0 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    int32_t messages;                         // 08  std::int32_t  // src: GUESS (confidence: low) (embedded array of counted elements in the message queue)
    unsigned char _pad_C[0x14];
    void* unk20;                              // 20  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    int64_t unk28;                            // 28  std::int64_t
};

static_assert(sizeof(Struct_1411d31c0) == 0x30, "Struct_1411d31c0 layout");
static_assert(offsetof(Struct_1411d31c0, unk00) == 0x00, "Struct_1411d31c0 layout");
static_assert(offsetof(Struct_1411d31c0, messages) == 0x08, "Struct_1411d31c0 layout");
static_assert(offsetof(Struct_1411d31c0, unk20) == 0x20, "Struct_1411d31c0 layout");
static_assert(offsetof(Struct_1411d31c0, unk28) == 0x28, "Struct_1411d31c0 layout");
