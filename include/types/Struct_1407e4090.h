// Struct_1407e4090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407e4090 {
    unsigned char _pad_0[0x8];
    void* listItem;                           // 08  // src: GUESS (confidence: low) (payload of the list head inside the record)
    void* listNext;                           // 10  // src: GUESS (confidence: medium) (first further node of the list inside the record)
};

static_assert(sizeof(Struct_1407e4090) == 0x18, "Struct_1407e4090 layout");
static_assert(offsetof(Struct_1407e4090, listItem) == 0x08, "Struct_1407e4090 layout");
static_assert(offsetof(Struct_1407e4090, listNext) == 0x10, "Struct_1407e4090 layout");
