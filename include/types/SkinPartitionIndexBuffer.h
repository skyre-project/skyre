// name: SkinPartitionIndexBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14100c010
// SkinPartitionIndexBuffer -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SkinPartitionIndexBuffer {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* indexBuffer;                        // 08  // src: GUESS (confidence: high) (CreateBuffer writes the D3D11 index buffer here)
    int64_t vertexDesc;                       // 10  std::int64_t  // src: GUESS (confidence: high) (set at creation; DrawTriShape takes the vertex stride from its low bits)
    int32_t refCount;                         // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* data;                               // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    void* indexData;                          // 28  // src: GUESS (confidence: high) (memory copy of the index data made by Create, freed by DecRef)
};

static_assert(sizeof(SkinPartitionIndexBuffer) == 0x30, "SkinPartitionIndexBuffer layout");
static_assert(offsetof(SkinPartitionIndexBuffer, vtable) == 0x00, "SkinPartitionIndexBuffer layout");
static_assert(offsetof(SkinPartitionIndexBuffer, indexBuffer) == 0x08, "SkinPartitionIndexBuffer layout");
static_assert(offsetof(SkinPartitionIndexBuffer, vertexDesc) == 0x10, "SkinPartitionIndexBuffer layout");
static_assert(offsetof(SkinPartitionIndexBuffer, refCount) == 0x18, "SkinPartitionIndexBuffer layout");
static_assert(offsetof(SkinPartitionIndexBuffer, data) == 0x20, "SkinPartitionIndexBuffer layout");
static_assert(offsetof(SkinPartitionIndexBuffer, indexData) == 0x28, "SkinPartitionIndexBuffer layout");
