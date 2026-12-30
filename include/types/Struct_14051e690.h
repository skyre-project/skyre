// Struct_14051e690 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14051e690 {
    unsigned char _pad_0[0xC];
    int32_t stateAndRefCount;                 // 0C  std::int32_t  // src: GUESS (confidence: medium) (load state in the high bits, reference count in the low)
    uint64_t pendingRequest;                  // 10  std::uint64_t  // src: GUESS (confidence: medium) (request block taken out and returned to the manager pool)
    unsigned char _pad_18[0x8];
    void* stream;                             // 20  // src: GUESS (confidence: medium) (ref-counted resource stream the entry is read from)
};

static_assert(sizeof(Struct_14051e690) == 0x28, "Struct_14051e690 layout");
static_assert(offsetof(Struct_14051e690, stateAndRefCount) == 0x0C, "Struct_14051e690 layout");
static_assert(offsetof(Struct_14051e690, pendingRequest) == 0x10, "Struct_14051e690 layout");
static_assert(offsetof(Struct_14051e690, stream) == 0x20, "Struct_14051e690 layout");
