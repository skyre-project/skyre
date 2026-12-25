// Struct_1414c4940 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414c4940 {
    unsigned char _pad_0[0x30];
    Struct_1414c4940* unk30;                  // 30
    unsigned char _pad_38[0x30];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_1414c4940) == 0x70, "Struct_1414c4940 layout");
static_assert(offsetof(Struct_1414c4940, unk30) == 0x30, "Struct_1414c4940 layout");
static_assert(offsetof(Struct_1414c4940, unk68) == 0x68, "Struct_1414c4940 layout");
