// Struct_140d11a80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d105d0;

struct Struct_140d11a80 {
    Struct_140d105d0* name;                   // 00  // src: GUESS (confidence: medium) (string node copied as the member name)
    uint8_t memberValue[1];                   // 08  std::uint8_t [0x1]  // src: GUESS (confidence: medium) (script value copied as the member value)
    uint8_t memberFlags;                      // 09  std::uint8_t  // src: GUESS (confidence: medium) (copied as the member flags)
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(Struct_140d11a80) == 0x10, "Struct_140d11a80 layout");
static_assert(offsetof(Struct_140d11a80, name) == 0x00, "Struct_140d11a80 layout");
static_assert(offsetof(Struct_140d11a80, memberValue) == 0x08, "Struct_140d11a80 layout");
static_assert(offsetof(Struct_140d11a80, memberFlags) == 0x09, "Struct_140d11a80 layout");
