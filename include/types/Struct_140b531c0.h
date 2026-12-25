// Struct_140b531c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b531c0 {
    unsigned char _pad_0[0xBC];
    uint32_t unkBC;                           // BC  std::uint32_t
    unsigned char _pad_C0[0x68];
    void* unk128;                             // 128
};

static_assert(sizeof(Struct_140b531c0) == 0x130, "Struct_140b531c0 layout");
static_assert(offsetof(Struct_140b531c0, unkBC) == 0xBC, "Struct_140b531c0 layout");
static_assert(offsetof(Struct_140b531c0, unk128) == 0x128, "Struct_140b531c0 layout");
