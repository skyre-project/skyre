// name: BSResourceStreamInfo  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f01660
// BSResourceStreamInfo -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceStreamInfo {
    int64_t totalSize;                        // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int32_t streamSize;                       // 08  std::int32_t  // src: GUESS (confidence: medium) (filled with the total size of the stream, 0 without a stream)
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t lockedSize;                       // 10  std::int32_t  // src: GUESS (confidence: medium) (receives the size of the buffer window locked for reading)
    int32_t unk14;                            // 14  std::int32_t
    uint32_t flags;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(BSResourceStreamInfo) == 0x20, "BSResourceStreamInfo layout");
static_assert(offsetof(BSResourceStreamInfo, totalSize) == 0x00, "BSResourceStreamInfo layout");
static_assert(offsetof(BSResourceStreamInfo, streamSize) == 0x08, "BSResourceStreamInfo layout");
static_assert(offsetof(BSResourceStreamInfo, unk0C) == 0x0C, "BSResourceStreamInfo layout");
static_assert(offsetof(BSResourceStreamInfo, lockedSize) == 0x10, "BSResourceStreamInfo layout");
static_assert(offsetof(BSResourceStreamInfo, unk14) == 0x14, "BSResourceStreamInfo layout");
static_assert(offsetof(BSResourceStreamInfo, flags) == 0x18, "BSResourceStreamInfo layout");
