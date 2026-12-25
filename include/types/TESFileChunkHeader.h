// name: TESFileChunkHeader  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140387590
// TESFileChunkHeader -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESFileChunkHeader {
    uint32_t chunkType;                       // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t chunkSize;                       // 04  std::uint32_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    uint64_t chunkValue;                      // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(TESFileChunkHeader) == 0x10, "TESFileChunkHeader layout");
static_assert(offsetof(TESFileChunkHeader, chunkType) == 0x00, "TESFileChunkHeader layout");
static_assert(offsetof(TESFileChunkHeader, chunkSize) == 0x04, "TESFileChunkHeader layout");
static_assert(offsetof(TESFileChunkHeader, chunkValue) == 0x08, "TESFileChunkHeader layout");
