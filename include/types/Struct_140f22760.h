// Struct_140f22760 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f22760 {
    unsigned char _pad_0[0x24];
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    int32_t unk2C;                            // 2C  std::int32_t
    unsigned char _pad_30[0x18];
    void* unk48;                              // 48
    unsigned char _pad_50[0x10];
    void* worldVertices;                      // 60  // src: GUESS (confidence: medium) (created when missing, then updated before the test)
};

static_assert(sizeof(Struct_140f22760) == 0x68, "Struct_140f22760 layout");
static_assert(offsetof(Struct_140f22760, unk24) == 0x24, "Struct_140f22760 layout");
static_assert(offsetof(Struct_140f22760, unk28) == 0x28, "Struct_140f22760 layout");
static_assert(offsetof(Struct_140f22760, unk2C) == 0x2C, "Struct_140f22760 layout");
static_assert(offsetof(Struct_140f22760, unk48) == 0x48, "Struct_140f22760 layout");
static_assert(offsetof(Struct_140f22760, worldVertices) == 0x60, "Struct_140f22760 layout");
