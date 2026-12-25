// name: FaceGenMorphEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140436ff0
// FaceGenMorphEntry -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FaceGenMorphEntry {
    void* unk00;                              // 00
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
    uint32_t sourceVertexOffset;              // 10  std::uint32_t  // src: GUESS (confidence: high) (added to the loop index to pick the source vertex in both morph functions) (old: morphIndex)
    unsigned char _pad_14[0x4];
    void* vertexIndices;                      // 18  // src: GUESS (confidence: high) (int table of destination vertices that the morph deltas are applied to)
    unsigned char _pad_20[0x8];
    uint32_t vertexIndexCount;                // 28  std::uint32_t  // src: GUESS (confidence: high) (bounds the loop over vertexIndices; zero means no table) (old: morphType)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(FaceGenMorphEntry) == 0x30, "FaceGenMorphEntry layout");
static_assert(offsetof(FaceGenMorphEntry, unk00) == 0x00, "FaceGenMorphEntry layout");
static_assert(offsetof(FaceGenMorphEntry, unk08) == 0x08, "FaceGenMorphEntry layout");
static_assert(offsetof(FaceGenMorphEntry, sourceVertexOffset) == 0x10, "FaceGenMorphEntry layout");
static_assert(offsetof(FaceGenMorphEntry, vertexIndices) == 0x18, "FaceGenMorphEntry layout");
static_assert(offsetof(FaceGenMorphEntry, vertexIndexCount) == 0x28, "FaceGenMorphEntry layout");
