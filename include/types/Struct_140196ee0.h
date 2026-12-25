// Struct_140196ee0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140196ee0 {
    unsigned char _pad_0[0x68];
    int32_t unk68;                            // 68  std::int32_t
    unsigned char _pad_6C[0x4];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_140196ee0) == 0x78, "Struct_140196ee0 layout");
static_assert(offsetof(Struct_140196ee0, unk68) == 0x68, "Struct_140196ee0 layout");
static_assert(offsetof(Struct_140196ee0, unk70) == 0x70, "Struct_140196ee0 layout");
