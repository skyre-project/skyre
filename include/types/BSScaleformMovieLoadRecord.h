// name: BSScaleformMovieLoadRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e4de00
// BSScaleformMovieLoadRecord -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScaleformMovieLoadRecord {
    uint64_t movieHandle;                     // 00  std::uint64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint64_t movieName;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint64_t loadState;                       // 10  std::uint64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x10];
    int32_t unk28;                            // 28  std::int32_t
    uint32_t requestIndex;                    // 2C  std::uint32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    uint32_t flags;                           // 30  std::uint32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint32_t readCount;                       // 34  std::uint32_t  // src: GUESS (confidence: medium) +0x34 (old: unk34)
    uint8_t isCached;                         // 38  std::uint8_t  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_39[0x7];
};

static_assert(sizeof(BSScaleformMovieLoadRecord) == 0x40, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, movieHandle) == 0x00, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, movieName) == 0x08, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, loadState) == 0x10, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, unk28) == 0x28, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, requestIndex) == 0x2C, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, flags) == 0x30, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, readCount) == 0x34, "BSScaleformMovieLoadRecord layout");
static_assert(offsetof(BSScaleformMovieLoadRecord, isCached) == 0x38, "BSScaleformMovieLoadRecord layout");
