// Struct_14123e3d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14123e3d0 {
    float unk00;                              // 00
    float unk04;                              // 04
    unsigned char _pad_8[0x48];
    void* unk50;                              // 50
    int64_t unk58;                            // 58  std::int64_t
};

static_assert(sizeof(Struct_14123e3d0) == 0x60, "Struct_14123e3d0 layout");
static_assert(offsetof(Struct_14123e3d0, unk00) == 0x00, "Struct_14123e3d0 layout");
static_assert(offsetof(Struct_14123e3d0, unk04) == 0x04, "Struct_14123e3d0 layout");
static_assert(offsetof(Struct_14123e3d0, unk50) == 0x50, "Struct_14123e3d0 layout");
static_assert(offsetof(Struct_14123e3d0, unk58) == 0x58, "Struct_14123e3d0 layout");
