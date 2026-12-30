// Struct_140924080 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140924080 {
    void* objectInterface;                    // 00  // src: GUESS (confidence: medium) (interface through which members of the script value are set)
    uint32_t valueType;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (type bits compared with the display object type)
    unsigned char _pad_C[0x4];
    void* valueHandle;                        // 10  // src: GUESS (confidence: medium) (script value passed to the interface with every member)
};

static_assert(sizeof(Struct_140924080) == 0x18, "Struct_140924080 layout");
static_assert(offsetof(Struct_140924080, objectInterface) == 0x00, "Struct_140924080 layout");
static_assert(offsetof(Struct_140924080, valueType) == 0x08, "Struct_140924080 layout");
static_assert(offsetof(Struct_140924080, valueHandle) == 0x10, "Struct_140924080 layout");
