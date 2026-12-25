// name: BSScaleformLoadedMovieRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e48c80
// BSScaleformLoadedMovieRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScaleformLoadedMovieRecord {
    int64_t handle;                           // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x18];
    void* unk28;                              // 28
    uint16_t flags;                           // 30  std::uint16_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_32[0xC6];
    uint32_t unkF8;                           // F8  std::uint32_t
    uint32_t unkFC;                           // FC  std::uint32_t
    uint16_t unk100;                          // 100  std::uint16_t
    unsigned char _pad_102[0x6];
};

static_assert(sizeof(BSScaleformLoadedMovieRecord) == 0x108, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, handle) == 0x00, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, data) == 0x08, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, unk28) == 0x28, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, flags) == 0x30, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, unkF8) == 0xF8, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, unkFC) == 0xFC, "BSScaleformLoadedMovieRecord layout");
static_assert(offsetof(BSScaleformLoadedMovieRecord, unk100) == 0x100, "BSScaleformLoadedMovieRecord layout");
