// Struct_140ad01b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ad01b0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x3A];
    char unk42;                               // 42
    unsigned char _pad_43[0xB9];
    int32_t unkFC;                            // FC  std::int32_t
};

static_assert(sizeof(Struct_140ad01b0) == 0x100, "Struct_140ad01b0 layout");
static_assert(offsetof(Struct_140ad01b0, unk00) == 0x00, "Struct_140ad01b0 layout");
static_assert(offsetof(Struct_140ad01b0, unk42) == 0x42, "Struct_140ad01b0 layout");
static_assert(offsetof(Struct_140ad01b0, unkFC) == 0xFC, "Struct_140ad01b0 layout");
