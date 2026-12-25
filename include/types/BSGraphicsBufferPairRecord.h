// name: BSGraphicsBufferPairRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14100b770
// BSGraphicsBufferPairRecord -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSGraphicsBufferPairRecord {
    unsigned char _pad_0[0x8];
    void* vertexBuffer;                       // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* indexBuffer;                        // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    int32_t vertexCount;                      // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* bufferHandle;                       // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    void* gpuData;                            // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
};

static_assert(sizeof(BSGraphicsBufferPairRecord) == 0x30, "BSGraphicsBufferPairRecord layout");
static_assert(offsetof(BSGraphicsBufferPairRecord, vertexBuffer) == 0x08, "BSGraphicsBufferPairRecord layout");
static_assert(offsetof(BSGraphicsBufferPairRecord, indexBuffer) == 0x10, "BSGraphicsBufferPairRecord layout");
static_assert(offsetof(BSGraphicsBufferPairRecord, vertexCount) == 0x18, "BSGraphicsBufferPairRecord layout");
static_assert(offsetof(BSGraphicsBufferPairRecord, bufferHandle) == 0x20, "BSGraphicsBufferPairRecord layout");
static_assert(offsetof(BSGraphicsBufferPairRecord, gpuData) == 0x28, "BSGraphicsBufferPairRecord layout");
