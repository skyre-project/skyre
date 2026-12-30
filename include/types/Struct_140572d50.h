// Struct_140572d50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140572d50 {
    void* objectInterface;                    // 00  // src: GUESS (confidence: medium) (passed as the interface to get members of the script object)
    uint32_t valueType;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (type bits, compared with the display object type)
    unsigned char _pad_C[0x4];
    void* objectHandle;                       // 10  // src: GUESS (confidence: medium) (the script object whose members are read)
};

static_assert(sizeof(Struct_140572d50) == 0x18, "Struct_140572d50 layout");
static_assert(offsetof(Struct_140572d50, objectInterface) == 0x00, "Struct_140572d50 layout");
static_assert(offsetof(Struct_140572d50, valueType) == 0x08, "Struct_140572d50 layout");
static_assert(offsetof(Struct_140572d50, objectHandle) == 0x10, "Struct_140572d50 layout");
