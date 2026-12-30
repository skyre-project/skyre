// Struct_140a670e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140a67280;

struct Struct_140a670e0 {
    unsigned char _pad_0[0x8];
    Struct_140a67280* userEvent;              // 08  // src: GUESS (confidence: medium) (name string of the input event, its first letter is read)
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_140a670e0) == 0x18, "Struct_140a670e0 layout");
static_assert(offsetof(Struct_140a670e0, userEvent) == 0x08, "Struct_140a670e0 layout");
static_assert(offsetof(Struct_140a670e0, unk10) == 0x10, "Struct_140a670e0 layout");
