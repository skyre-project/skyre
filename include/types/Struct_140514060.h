// Struct_140514060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140514060 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x8];
    int32_t stateAndRefCount;                 // 0C  std::int32_t  // src: GUESS (confidence: medium) (state bits on top, reference count in the low 27 bits)
    void* requestNode;                        // 10  // src: GUESS (confidence: medium) (pooled node with the resource name, taken when processed)
    unsigned char _pad_18[0x8];
    void* stream;                             // 20  // src: GUESS (confidence: medium) (counted stream stored after opening the entry)
    void* terrainChunk;                       // 28  // src: GUESS (confidence: medium) (object built from the loaded stream, destroyed as terrain chunk)
};

static_assert(sizeof(Struct_140514060) == 0x30, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, unk00) == 0x00, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, stateAndRefCount) == 0x0C, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, requestNode) == 0x10, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, stream) == 0x20, "Struct_140514060 layout");
static_assert(offsetof(Struct_140514060, terrainChunk) == 0x28, "Struct_140514060 layout");
