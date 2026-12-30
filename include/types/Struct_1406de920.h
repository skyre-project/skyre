// Struct_1406de920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406de920 {
    void* extraDataList;                      // 00  // src: GUESS (confidence: medium) (extra data list the unique id is read from)
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_1406de920) == 0x28, "Struct_1406de920 layout");
static_assert(offsetof(Struct_1406de920, extraDataList) == 0x00, "Struct_1406de920 layout");
static_assert(offsetof(Struct_1406de920, unk10) == 0x10, "Struct_1406de920 layout");
static_assert(offsetof(Struct_1406de920, unk20) == 0x20, "Struct_1406de920 layout");
