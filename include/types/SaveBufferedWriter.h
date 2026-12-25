// name: SaveBufferedWriter  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403ad7b0
// SaveBufferedWriter -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SaveBufferedWriter {
    uint64_t bufferSize;                      // 00  std::uint64_t  // src: GUESS (confidence: high) (space left is computed as buffer plus this minus cursor)
    void* buffer;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* cursor;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(SaveBufferedWriter) == 0x18, "SaveBufferedWriter layout");
static_assert(offsetof(SaveBufferedWriter, bufferSize) == 0x00, "SaveBufferedWriter layout");
static_assert(offsetof(SaveBufferedWriter, buffer) == 0x08, "SaveBufferedWriter layout");
static_assert(offsetof(SaveBufferedWriter, cursor) == 0x10, "SaveBufferedWriter layout");
