// Struct_141613290 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141613290 {
    void* hitElement;                         // 00  // src: GUESS (confidence: medium) (element whose rectangle contains the point)
    unsigned char _pad_8[0x4];
    int32_t selectedIndex;                    // 0C  std::int32_t  // src: GUESS (confidence: medium) (index of the selected list element)
    unsigned char _pad_10[0x4];
    int32_t hitCode;                          // 14  std::int32_t  // src: GUESS (confidence: medium) (hit code copied from the element)
};

static_assert(sizeof(Struct_141613290) == 0x18, "Struct_141613290 layout");
static_assert(offsetof(Struct_141613290, hitElement) == 0x00, "Struct_141613290 layout");
static_assert(offsetof(Struct_141613290, selectedIndex) == 0x0C, "Struct_141613290 layout");
static_assert(offsetof(Struct_141613290, hitCode) == 0x14, "Struct_141613290 layout");
