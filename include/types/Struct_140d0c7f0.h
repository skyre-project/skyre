// Struct_140d0c7f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d192f0;

struct Struct_140d0c7f0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    void* thisInterface;                      // 10  // src: GUESS (confidence: medium) (script object the function is called on)
    unsigned char _pad_18[0x18];
    Struct_140d192f0* environment;            // 30  (retail code: Struct_140d192f0)  // src: GUESS (confidence: medium) (passed as script environment when converting arguments)
    uint32_t argumentCount;                   // 38  std::uint32_t  // src: GUESS (confidence: medium) (tested before each argument is read)
    uint32_t unk3C;                           // 3C  std::uint32_t
};

static_assert(sizeof(Struct_140d0c7f0) == 0x40, "Struct_140d0c7f0 layout");
static_assert(offsetof(Struct_140d0c7f0, unk08) == 0x08, "Struct_140d0c7f0 layout");
static_assert(offsetof(Struct_140d0c7f0, thisInterface) == 0x10, "Struct_140d0c7f0 layout");
static_assert(offsetof(Struct_140d0c7f0, environment) == 0x30, "Struct_140d0c7f0 layout");
static_assert(offsetof(Struct_140d0c7f0, argumentCount) == 0x38, "Struct_140d0c7f0 layout");
static_assert(offsetof(Struct_140d0c7f0, unk3C) == 0x3C, "Struct_140d0c7f0 layout");
