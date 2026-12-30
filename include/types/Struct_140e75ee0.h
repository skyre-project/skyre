// Struct_140e75ee0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e75ee0 {
    void* unk00;                              // 00
    uint64_t currentPos;                      // 08  std::uint64_t  // src: GUESS (confidence: medium) (position tested against the highlight ranges)
    uint64_t endPos;                          // 10  std::uint64_t  // src: GUESS (confidence: medium) (current position must stay below it)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t descStartPos;                    // 30  std::uint64_t  // src: GUESS (confidence: medium) (start of the current description, set from the current position)
    uint64_t descLength;                      // 38  std::uint64_t  // src: GUESS (confidence: medium) (one inside the text, zero past the end)
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t textColor;                       // 48  std::uint64_t  // src: GUESS (confidence: medium) (highlight colour that replaces the glyph colour when its flag is set)
    uint8_t highlightFlags;                   // 50  std::uint8_t  // src: GUESS (confidence: medium) (collects the flags of all ranges covering the position)
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140e75ee0) == 0x58, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, unk00) == 0x00, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, currentPos) == 0x08, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, endPos) == 0x10, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, unk18) == 0x18, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, unk20) == 0x20, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, unk28) == 0x28, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, descStartPos) == 0x30, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, descLength) == 0x38, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, unk40) == 0x40, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, textColor) == 0x48, "Struct_140e75ee0 layout");
static_assert(offsetof(Struct_140e75ee0, highlightFlags) == 0x50, "Struct_140e75ee0 layout");
