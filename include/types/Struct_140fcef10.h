// Struct_140fcef10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fcef10 {
    unsigned char _pad_0[0x60];
    int32_t unk60;                            // 60  std::int32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140fcef10) == 0x68, "Struct_140fcef10 layout");
static_assert(offsetof(Struct_140fcef10, unk60) == 0x60, "Struct_140fcef10 layout");
