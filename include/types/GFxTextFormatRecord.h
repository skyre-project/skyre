// name: GFxTextFormatRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140dfeb20
// GFxTextFormatRecord -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d8e400;

struct GFxTextFormatRecord {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    uint64_t fontList;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (string with the font names, copied to the font list)
    void* fontListHeap;                       // 10  // src: GUESS (confidence: medium) (heap of the font list string, handed to string copies)
    uint64_t url;                             // 18  std::uint64_t  // src: GUESS (confidence: medium) (link string, copied to the url, its length is tested)
    int64_t urlHeap;                          // 20  std::int64_t  // src: GUESS (confidence: medium) (heap of the url string, copied to the url heap)
    Struct_140d8e400* imageDesc;              // 28  // src: GUESS (confidence: medium) (reference counted image used in place of the character)
    void* fontHandle;                         // 30  // src: GUESS (confidence: medium) (font handle, released with the font handle function)
    uint32_t color;                           // 38  std::uint32_t  // src: GUESS (confidence: medium) (copied to the colour, compared as a colour value)
    uint16_t letterSpacing;                   // 3C  std::uint16_t  // src: GUESS (confidence: medium) (written out as letterSpacing after division by twenty)
    uint16_t fontSize;                        // 3E  std::uint16_t  // src: GUESS (confidence: medium) (written out as size after division by twenty)
    uint8_t formatFlags;                      // 40  std::uint8_t  // src: GUESS (confidence: medium) (style bits: bold, italic, underline, kerning)
    unsigned char _pad_41[0x1];
    uint16_t presentMask;                     // 42  std::uint16_t  // src: GUESS (confidence: medium) (bits that say which of the format members are set)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(GFxTextFormatRecord) == 0x48, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, unk00) == 0x00, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, fontList) == 0x08, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, fontListHeap) == 0x10, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, url) == 0x18, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, urlHeap) == 0x20, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, imageDesc) == 0x28, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, fontHandle) == 0x30, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, color) == 0x38, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, letterSpacing) == 0x3C, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, fontSize) == 0x3E, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, formatFlags) == 0x40, "GFxTextFormatRecord layout");
static_assert(offsetof(GFxTextFormatRecord, presentMask) == 0x42, "GFxTextFormatRecord layout");
