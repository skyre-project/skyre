// Struct_140bc6940 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140546ee0;

struct Struct_140bc6940 {
    int64_t unk00;                            // 00  std::int64_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t stateAndRefCount;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (load state in the high bits, reference count in the low)
    Struct_140546ee0* pendingRequest;         // 10  // src: GUESS (confidence: medium) (request block taken out when the job is finished)
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140bc6940) == 0x28, "Struct_140bc6940 layout");
static_assert(offsetof(Struct_140bc6940, unk00) == 0x00, "Struct_140bc6940 layout");
static_assert(offsetof(Struct_140bc6940, unk08) == 0x08, "Struct_140bc6940 layout");
static_assert(offsetof(Struct_140bc6940, stateAndRefCount) == 0x0C, "Struct_140bc6940 layout");
static_assert(offsetof(Struct_140bc6940, pendingRequest) == 0x10, "Struct_140bc6940 layout");
static_assert(offsetof(Struct_140bc6940, unk20) == 0x20, "Struct_140bc6940 layout");
