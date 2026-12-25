// Struct_140bb4400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bb4400 {
    unsigned char _pad_0[0x4E];
    char unk4E;                               // 4E
    unsigned char _pad_4F[0x1];
};

static_assert(sizeof(Struct_140bb4400) == 0x50, "Struct_140bb4400 layout");
static_assert(offsetof(Struct_140bb4400, unk4E) == 0x4E, "Struct_140bb4400 layout");
