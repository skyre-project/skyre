// Struct_140e503d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScaleformLoadedMovieRecord;

struct Struct_140e503d0 {
    unsigned char _pad_0[0x28];
    BSScaleformLoadedMovieRecord* unk28;      // 28
};

static_assert(sizeof(Struct_140e503d0) == 0x30, "Struct_140e503d0 layout");
static_assert(offsetof(Struct_140e503d0, unk28) == 0x28, "Struct_140e503d0 layout");
