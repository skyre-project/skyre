// Struct_1405759c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405759c0 {
    int64_t unk00;                            // 00  std::int64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    int64_t managedObject;                    // 10  std::int64_t  // src: GUESS (confidence: low) (object handle passed with the object interface)
    unsigned char _pad_18[0x10];
    double unk28;                             // 28
};

static_assert(sizeof(Struct_1405759c0) == 0x30, "Struct_1405759c0 layout");
static_assert(offsetof(Struct_1405759c0, unk00) == 0x00, "Struct_1405759c0 layout");
static_assert(offsetof(Struct_1405759c0, unk08) == 0x08, "Struct_1405759c0 layout");
static_assert(offsetof(Struct_1405759c0, managedObject) == 0x10, "Struct_1405759c0 layout");
static_assert(offsetof(Struct_1405759c0, unk28) == 0x28, "Struct_1405759c0 layout");
