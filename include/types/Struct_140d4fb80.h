// Struct_140d4fb80 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d4fb80 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t fontManager;                     // 08  std::uint64_t  // src: GUESS (confidence: medium) (the font manager the handle is removed from on release)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t fontName;                        // 18  std::uint64_t  // src: GUESS (confidence: low) (ref-counted string, used as name unless empty)
    uint32_t unk20;                           // 20  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk24;                           // 24  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x8];
    void* font;                               // 30  // src: GUESS (confidence: medium) (ref-counted font resource, asked for its name and metrics)
    uint64_t ownerDefinition;                 // 38  std::uint64_t  // src: GUESS (confidence: medium) (stored from the text field's owner definition resource, ref-counted)
};

static_assert(sizeof(Struct_140d4fb80) == 0x40, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk00) == 0x00, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, fontManager) == 0x08, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk10) == 0x10, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, fontName) == 0x18, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk20) == 0x20, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk24) == 0x24, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, font) == 0x30, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, ownerDefinition) == 0x38, "Struct_140d4fb80 layout");
