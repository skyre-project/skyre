// Struct_140e087c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e087c0 {
    uint32_t lineFlags;                       // 00  std::uint32_t  // src: GUESS (confidence: low) (its top bit tells the short line form)
    uint32_t glyphCount;                      // 04  std::uint32_t  // src: GUESS (confidence: medium) (number of glyph entries in the long line form)
    uint32_t textPosition;                    // 08  std::uint32_t  // src: GUESS (confidence: medium) (start of the line in the text, low bits in short form)
    uint32_t unk0C;                           // 0C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0x8];
    uint8_t shortGlyphCount;                  // 1C  std::uint8_t  // src: GUESS (confidence: medium) (number of glyph entries in the short line form)
    unsigned char _pad_1D[0x3];
};

static_assert(sizeof(Struct_140e087c0) == 0x20, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, lineFlags) == 0x00, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, glyphCount) == 0x04, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, textPosition) == 0x08, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk0C) == 0x0C, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, unk10) == 0x10, "Struct_140e087c0 layout");
static_assert(offsetof(Struct_140e087c0, shortGlyphCount) == 0x1C, "Struct_140e087c0 layout");
