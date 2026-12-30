// Struct_140250f40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140250f40 {
    void* regionData;                         // 00  // src: GUESS (confidence: medium) (region entry held by the list node)
    void* next;                               // 08  // src: GUESS (confidence: medium) (next node of the list)
    char unk10;                               // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_140250f40) == 0x18, "Struct_140250f40 layout");
static_assert(offsetof(Struct_140250f40, regionData) == 0x00, "Struct_140250f40 layout");
static_assert(offsetof(Struct_140250f40, next) == 0x08, "Struct_140250f40 layout");
static_assert(offsetof(Struct_140250f40, unk10) == 0x10, "Struct_140250f40 layout");
