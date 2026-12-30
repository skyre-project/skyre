// Struct_141610ca0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141610ca0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
    float scrollOffset;                       // 28  // src: GUESS (confidence: medium) (shifted when the cursor leaves the visible part)
    unsigned char _pad_2C[0x4];
    int32_t cursorIndex;                      // 30  std::int32_t  // src: GUESS (confidence: medium) (character position of the text cursor)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_141610ca0) == 0x38, "Struct_141610ca0 layout");
static_assert(offsetof(Struct_141610ca0, unk00) == 0x00, "Struct_141610ca0 layout");
static_assert(offsetof(Struct_141610ca0, unk10) == 0x10, "Struct_141610ca0 layout");
static_assert(offsetof(Struct_141610ca0, unk18) == 0x18, "Struct_141610ca0 layout");
static_assert(offsetof(Struct_141610ca0, unk20) == 0x20, "Struct_141610ca0 layout");
static_assert(offsetof(Struct_141610ca0, scrollOffset) == 0x28, "Struct_141610ca0 layout");
static_assert(offsetof(Struct_141610ca0, cursorIndex) == 0x30, "Struct_141610ca0 layout");
