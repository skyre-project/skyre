// Struct_140df9f10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140df9f10 {
    int32_t refCount;                         // 00  std::int32_t  // src: GUESS (confidence: medium) (starts at one, handle is destroyed at zero)
    unsigned char _pad_4[0x4];
    void* fontManager;                        // 08  // src: GUESS (confidence: medium) (owner whose handle set the handle is removed from)
    int32_t overriddenFontFlags;              // 10  std::int32_t  // src: GUESS (confidence: medium) (style flags combined with those of the font)
    unsigned char _pad_14[0x4];
    uint64_t fontName;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (own name, else the font is asked for its name)
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    void* font;                               // 30  // src: GUESS (confidence: medium) (counted font resource used for name and flags)
    void* sourceMovieDef;                     // 38  // src: GUESS (confidence: medium) (second counted resource, source movie of the font)
};

static_assert(sizeof(Struct_140df9f10) == 0x40, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, refCount) == 0x00, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, fontManager) == 0x08, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, overriddenFontFlags) == 0x10, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, fontName) == 0x18, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk20) == 0x20, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk24) == 0x24, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk28) == 0x28, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, font) == 0x30, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, sourceMovieDef) == 0x38, "Struct_140df9f10 layout");
