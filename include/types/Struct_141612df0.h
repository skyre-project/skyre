// Struct_141612df0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141612df0 {
    unsigned char _pad_0[0x58];
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t unk60;                           // 60  std::uint64_t
    unsigned char _pad_68[0x8];
    int32_t unk70;                            // 70  std::int32_t
    uint32_t focusedColumn;                   // 74  std::uint32_t  // src: GUESS (confidence: medium) (added to four times the row to get the focus index)
    uint32_t focusedRow;                      // 78  std::uint32_t  // src: GUESS (confidence: medium) (multiplied by four to get the focus index)
    float unk7C;                              // 7C
    unsigned char _pad_80[0x8];
    float unk88;                              // 88
    uint32_t unk8C;                           // 8C  std::uint32_t
};

static_assert(sizeof(Struct_141612df0) == 0x90, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, unk58) == 0x58, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, unk60) == 0x60, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, unk70) == 0x70, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, focusedColumn) == 0x74, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, focusedRow) == 0x78, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, unk7C) == 0x7C, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, unk88) == 0x88, "Struct_141612df0 layout");
static_assert(offsetof(Struct_141612df0, unk8C) == 0x8C, "Struct_141612df0 layout");
