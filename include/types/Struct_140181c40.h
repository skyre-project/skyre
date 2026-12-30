// Struct_140181c40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140181c40 {
    void* unk00;                              // 00
    Struct_140181c40* next;                   // 08  // src: GUESS (confidence: medium) (link followed while walking the list of crimes)
};

static_assert(sizeof(Struct_140181c40) == 0x10, "Struct_140181c40 layout");
static_assert(offsetof(Struct_140181c40, unk00) == 0x00, "Struct_140181c40 layout");
static_assert(offsetof(Struct_140181c40, next) == 0x08, "Struct_140181c40 layout");
