// Struct_140e6ed20 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e6ed20 {
    void* batchTable;                         // 00  // src: GUESS (confidence: medium) (hash of texture and layer to glyph batches)
    void* glyphRects;                         // 08  // src: GUESS (confidence: medium) (array of screen and texture rectangles, sized to the entry count)
    unsigned char _pad_10[0x10];
    void* glyphEntries;                       // 20  // src: GUESS (confidence: medium) (array of resolved glyph records appended while reading the line)
    uint64_t glyphEntryCount;                 // 28  // src: GUESS (confidence: medium) (grows per appended record, sizes the rectangle array)
    uint64_t unk30;                           // 30
    void* cacheOwner;                         // 38  // src: GUESS (confidence: low) (called to release the cached render data that starts here)
    uint64_t unk40;                           // 40
    unsigned char _pad_48[0x4];
    float unk4C;                              // 4C
    uint32_t unk50;                           // 50
    float shadowOffsetX;                      // 54  // src: GUESS (confidence: medium) (scaled from the horizontal shadow offset of the filter)
    float shadowOffsetY;                      // 58  // src: GUESS (confidence: medium) (scaled from the vertical shadow offset of the filter)
    uint32_t unk5C;                           // 5C
    uint32_t unk60;                           // 60
    float unk64;                              // 64
    unsigned char _pad_68[0x8];
    uint8_t hasUnbatchedGlyphs;               // 70  // src: GUESS (confidence: low) (set when a glyph could not go into a batch)
    uint8_t unk71;                            // 71
    unsigned char _pad_72[0x6];
};

static_assert(sizeof(Struct_140e6ed20) == 0x78, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, batchTable) == 0x00, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, glyphRects) == 0x08, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, glyphEntries) == 0x20, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, glyphEntryCount) == 0x28, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk30) == 0x30, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, cacheOwner) == 0x38, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk40) == 0x40, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk4C) == 0x4C, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk50) == 0x50, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, shadowOffsetX) == 0x54, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, shadowOffsetY) == 0x58, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk5C) == 0x5C, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk60) == 0x60, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk64) == 0x64, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, hasUnbatchedGlyphs) == 0x70, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk71) == 0x71, "Struct_140e6ed20 layout");
