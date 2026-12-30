// Struct_1406af9d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406af9d0 {
    unsigned char _pad_0[0x8];
    void* packages;                           // 08  // src: GUESS (confidence: medium) (storage of the package pointers)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t packageCount;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of packages in the list)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1406af9d0) == 0x20, "Struct_1406af9d0 layout");
static_assert(offsetof(Struct_1406af9d0, packages) == 0x08, "Struct_1406af9d0 layout");
static_assert(offsetof(Struct_1406af9d0, unk10) == 0x10, "Struct_1406af9d0 layout");
static_assert(offsetof(Struct_1406af9d0, packageCount) == 0x18, "Struct_1406af9d0 layout");
