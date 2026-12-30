// Struct_140d5df40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d5df40 {
    unsigned char _pad_0[0x8];
    int32_t actionType;                       // 08  std::int32_t  // src: GUESS (confidence: medium) (set to the kind of queued action, always two here)
    unsigned char _pad_C[0x4];
    void* targetCharacter;                    // 10  // src: GUESS (confidence: medium) (ref-counted sprite or character the action belongs to)
    void* unk18;                              // 18
    void* unk20;                              // 20  // src: SHAPE (gap member: 5 accesses in 3 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x20];
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_140d5df40) == 0x50, "Struct_140d5df40 layout");
static_assert(offsetof(Struct_140d5df40, actionType) == 0x08, "Struct_140d5df40 layout");
static_assert(offsetof(Struct_140d5df40, targetCharacter) == 0x10, "Struct_140d5df40 layout");
static_assert(offsetof(Struct_140d5df40, unk18) == 0x18, "Struct_140d5df40 layout");
static_assert(offsetof(Struct_140d5df40, unk20) == 0x20, "Struct_140d5df40 layout");
static_assert(offsetof(Struct_140d5df40, unk48) == 0x48, "Struct_140d5df40 layout");
