// name: GFxRasterImage  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e0eed0
// GFxRasterImage -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxRasterImage {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10  std::int32_t
    uint32_t width;                           // 14  std::uint32_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    uint32_t height;                          // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t pitch;                           // 1C  std::uint32_t  // src: GUESS (confidence: medium) (bytes per image row, multiplied by the row number)
    void* pixels;                             // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
};

static_assert(sizeof(GFxRasterImage) == 0x28, "GFxRasterImage layout");
static_assert(offsetof(GFxRasterImage, unk10) == 0x10, "GFxRasterImage layout");
static_assert(offsetof(GFxRasterImage, width) == 0x14, "GFxRasterImage layout");
static_assert(offsetof(GFxRasterImage, height) == 0x18, "GFxRasterImage layout");
static_assert(offsetof(GFxRasterImage, pitch) == 0x1C, "GFxRasterImage layout");
static_assert(offsetof(GFxRasterImage, pixels) == 0x20, "GFxRasterImage layout");
