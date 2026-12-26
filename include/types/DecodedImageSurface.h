// name: DecodedImageSurface  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411863d0
// DecodedImageSurface -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DecodedImageSurface {
    unsigned char _pad_0[0x8];
    int32_t refCount;                         // 08  std::int32_t  // src: GUESS (confidence: high) (incremented when ReadPng returns the surface, then released)
    unsigned char _pad_C[0x8];
    uint32_t width;                           // 14  std::uint32_t  // src: GUESS (confidence: medium) (passed on as width beside the height of the decoded image)
    uint32_t height;                          // 18  std::uint32_t  // src: GUESS (confidence: medium) (passed on as height beside the width of the decoded image)
    unsigned char _pad_1C[0x4];
    int64_t pixels;                           // 20  std::int64_t  // src: GUESS (confidence: high) (ReadPng points each decoder row at this buffer plus row times stride)
};

static_assert(sizeof(DecodedImageSurface) == 0x28, "DecodedImageSurface layout");
static_assert(offsetof(DecodedImageSurface, refCount) == 0x08, "DecodedImageSurface layout");
static_assert(offsetof(DecodedImageSurface, width) == 0x14, "DecodedImageSurface layout");
static_assert(offsetof(DecodedImageSurface, height) == 0x18, "DecodedImageSurface layout");
static_assert(offsetof(DecodedImageSurface, pixels) == 0x20, "DecodedImageSurface layout");
