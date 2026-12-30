// Struct_1412ca6e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412ca6e0 {
    unsigned long long unk00;                 // 00
    unsigned char _pad_8[0x8];
    long long unk10;                          // 10
    int httpStatus;                           // 18  // src: GUESS (confidence: medium) (compared with four hundred and four hundred and nine)
    int errorCode;                            // 1C  // src: GUESS (confidence: medium) (checked together with the status for a specific error)
    unsigned char unk20[528];                 // 20
    unsigned char unk230[528];                // 230
    long long unk440;                         // 440
};

static_assert(sizeof(Struct_1412ca6e0) == 0x448, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, unk00) == 0x00, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, unk10) == 0x10, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, httpStatus) == 0x18, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, errorCode) == 0x1C, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, unk20) == 0x20, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, unk230) == 0x230, "Struct_1412ca6e0 layout");
static_assert(offsetof(Struct_1412ca6e0, unk440) == 0x440, "Struct_1412ca6e0 layout");
